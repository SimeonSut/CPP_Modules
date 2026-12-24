/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:00 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/24 18:28:29 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

static void	print_vec(const std::string & name, const std::vector<int> & v)
{
	std::cout << name << " [" << v.size() << "]: ";
	for (std::vector<int>::size_type i = 0; i < v.size(); ++i)
	{
		std::cout << v[i];
		if (i + 1 < v.size())
			std::cout << " ";
	}
	std::cout << std::endl;
}

static void	print_main_pend(const std::vector<int> & main, const std::vector<int> & pend)
{
	print_vec("main", main);
	print_vec("pend", pend);
	std::cout << "----" << std::endl;
}

std::string	PmergeMe::_IntMax = "2147483647";
static void	print_result(std::vector<int> & _v);

static void print(const char *name, const std::vector<int> & v);
static void Test_Fill(const std::vector<int> & v, const std::vector<int> & main, const std::vector<int> & pend, const std::vector<int> & non_part, uint block_len);

/*
** ------------------------------- CONSTRUCTOR --------------------------------
*/

PmergeMe::PmergeMe() : comparisons(0)
{}

PmergeMe::PmergeMe( char **argv ) : comparisons(0), curr_jacob_i(0)
{
	int i = 1;

	for (int value; argv[i]; i++)
	{
		value = atoi(argv[i]);
		_v.push_back(value);
		_d.push_back(value);
	}

	jacobsthal(10);
	_v.reserve(i - 1);
}

PmergeMe::PmergeMe( const PmergeMe & src ) : comparisons(0), _v(src.get_v()), _d(src.get_d())
{}

/*
** -------------------------------- DESTRUCTOR --------------------------------
*/

PmergeMe::~PmergeMe()
{}

/*
** --------------------------------- OVERLOAD ---------------------------------


PmergeMe &				PmergeMe::operator=( PmergeMe const & src )
{
	//if ( this != &src )
	//{
		//this->_value = src.getValue();
	//}
	return *this;
}

std::ostream &			operator<<( std::ostream & o, PmergeMe const & i )
{
	//o << "Value = " << i.getValue();
	return o;
}*/

/*
** --------------------------------- METHODS ----------------------------------
*/

void	PmergeMe::Merge_Insertion_Sorting()
{
	if (_v.size() % 2 > 0)
	{
		uneven_value.first = true;
		uneven_value.second = _v.back();
		_v.pop_back();
		_d.pop_back();
	}
	print_result(_v);
	std::cout << "MERGE SORT BEGIN" << std::endl;
	Merge_part(1);
}

void	PmergeMe::Merge_part(uint block_len)
{
	if (block_len > _v.size() / 2)
		return;

	std::vector<int>::iterator	left = _v.begin() + block_len - 1;
	std::vector<int>::iterator	right = _v.begin() +  2 * block_len - 1;

	for (int i = 0; right < _v.end(); i++)
	{
		comparisons++;
		if (*left > *right)
			Swap_blocks(left, right, block_len);
		left += 2 * block_len;
		right += 2 * block_len;
		print_result(_v);
	}
	std::cout << "RECURSION" << std::endl;
	Merge_part(block_len * 2);
	Insertion_part(block_len);
}

void	PmergeMe::Insertion_part(uint block_len)
{
	std::vector<int> main;
	std::vector<int> pend;
	std::vector<int> non_part;
	std::vector<std::pair<int, int> > pairs;

	std::cout << "CREATION OF MAIN AND PEND" << std::endl;
	Fill_main_and_pend(main, pend, non_part, block_len);
	for (uint ax = 3 * block_len - 1, bx = block_len - 1; bx < pend.size(); ax += block_len, bx += block_len)
	{
		if (ax >= main.size())
			ax = main.size() - 1;
		std::pair<int, int>	ax_bx(ax, bx);//The I index of pairs is the same as the I index of pend and gives the corresponding index of main
		pairs.push_back(ax_bx);
	}
	for (int N = 3, start = start_by_jacobsthal(N); pend.empty() == false ; start--)
	{
		if (start < 0)
			start = start_by_jacobsthal(++N);
		if (static_cast<uint>(start) >= pend.size())
			start = pend.size() - 1;
		if (static_cast<uint>(start) > pairs.size())
			start = pairs.size() - 1;
		std::cout << "\nBINARY INSERTION at block_len " << block_len << " with start at " << start << std::endl;
		std::cout << "Before :" << std::endl;
		print_main_pend(main, pend);
		Binary_insertion(main, pend, pairs, block_len, start);
		std::cout << "After :" << std::endl;
		print_main_pend(main, pend);
	}
	_v.clear();
	_v.insert(_v.end(), main.begin(), main.end());
	_v.insert(_v.end(), non_part.begin(), non_part.end());
	std::cout << "\nRESULT -> main and pend at the exit of the recursion are : \n";
	print_main_pend(main, pend);
}

void	PmergeMe::Fill_main_and_pend(std::vector<int> & main, std::vector<int> & pend, std::vector<int> & non_part, uint block_len)
{
	std::vector<int>::iterator current = _v.begin();

	for (uint i = 0; i <= block_len * 2 - 1; i++)// Push B1 then A1 into main
	{
		main.push_back(*current);
		current++;
	}
	while (_v.end() - current >= block_len)// Pushes all complete blocks either in main or pend, stopping before the unused part
	{
		for (uint i = 0; i < block_len; i++)// Push Bx into pend
		{
			pend.push_back(*current);
			current++;
		}
		if (_v.end() - current < block_len)// Safeguard for the edge case where current passes the end of _v mid-loop
			break;
		for (uint i = 0; i < block_len; i++)// Push Ax into main
		{
			main.push_back(*current);
			current++;
		}
	}
	while (current != _v.end())// Push the unusued part into non_part
	{
		non_part.push_back(*current);
		current++;
	}
	Test_Fill(_v, main, pend, non_part, block_len);
}

void	PmergeMe::Binary_insertion(std::vector<int> & main, std::vector<int> & pend, std::vector<std::pair<int, int> > & pairs, uint block_len, uint N)
{
	if (pairs[N].second < 0)
		return;
	if (pairs[N].first > static_cast<int>(main.size() - 1))
		pairs[N].first = static_cast<int>(main.size() - 1);
	int high = (pairs[N].first + 1) / block_len;//sets the start at half the blocks smaller or equal to the pending block we are inserting
	int low = 0;
	uint mid;
	uint pend_i = pairs[N].second;

	while (low <= high)
	{
		mid = 0;
		for (int i = 0; i <= (low + high) / 2; i++)
			mid += block_len;
		if (pend[pend_i] > main[mid - 1])
			low = (mid / block_len - 1) + 1;
		else
			high = (mid / block_len - 1) - 1;
	}
	mid -= block_len;
	for (uint i = 0; i < block_len; i++)
	{
		main.insert(main.begin() + mid, pend[pend_i]);
		pend.erase(pend.begin() + pend_i);
		pend_i--;
	}
	while (++N < pairs.size() - 1)
	{
		pairs[N].first += block_len;
		pairs[N].second -= block_len;
	}
}

int	PmergeMe::start_by_jacobsthal(int N)
{
	return static_cast<int>(jacobsthal(N) - jacobsthal(N - 1) - 1);//current jacobsthal - previous jacobsthal
}

long long	PmergeMe::jacobsthal(uint N)
{
	if (N < jacobsthalSuite.size())
		return jacobsthalSuite[N];

	for (uint i = jacobsthalSuite.size(); i < N; i++)
		jacobsthal(i);

	switch(N)
	{
		case 0:
			jacobsthalSuite.push_back(N);
			break;
		case 1:
			jacobsthalSuite.push_back(N);
			break;
		default:
			jacobsthalSuite.push_back((jacobsthalSuite[N - 1] + 2 * jacobsthalSuite[N - 2]));
			break;
	}
	return jacobsthalSuite[N];
}

bool	PmergeMe::isValid(char *str)
{
	for (int i = 0; str[i]; i++)
	{
		if (i > INT_MAX_CHAR_LEN || std::isdigit(str[i]) == 0)
			return false;

		if (i == INT_MAX_CHAR_LEN && _IntMax.compare(str) < 0)
			return false;
	}
	return true;
}

void	PmergeMe::Swap_blocks(std::vector<int>::iterator first, std::vector<int>::iterator second, uint block_len)
{
	int tmp;

	for (uint i = 0; i < block_len; i++)
	{
		tmp = *first;
		*first = *second;
		*second = tmp;
		first--;
		second--;
	}
}

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

std::vector<int> const &	PmergeMe::get_v() const
{
	return _v;
}

std::deque<int> const &	PmergeMe::get_d() const
{
	return _d;
}

/* ************************************************************************** */

static void	print_result(std::vector<int> & _v)
{
	for (uint i = 0; i + 1 < _v.size(); i++)
	{
		std::cout << "[" << _v[i] << " ";
		i++;
		std::cout << _v[i] << "]" << " ";
	}
	std::cout << std::endl;
}

//---------------------------------

static void print(const char *name, const std::vector<int> & v)
{
    std::cout << name << ": ";
    for (size_t i = 0; i < v.size(); i++)
        std::cout << v[i] << " ";
    std::cout << std::endl;
}

static void Test_Fill(const std::vector<int> & v, const std::vector<int> & main,
                      const std::vector<int> & pend, const std::vector<int> & non_part, uint block_len)
{
    std::cout << "--- block_len = " << block_len << " ---" << std::endl;
    print("_v      ", v);
    print("main    ", main);
    print("pend    ", pend);
    print("non_part", non_part);
}