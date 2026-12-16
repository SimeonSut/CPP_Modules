/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:00 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/16 23:50:58 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

std::string	PmergeMe::_IntMax = "2147483647";
static void	print_result(std::vector<int> & _v);

/*
** ------------------------------- CONSTRUCTOR --------------------------------
*/

PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe( char **argv )
{
	for (int value, i = 1; argv[i]; i++)
	{
		value = atoi(argv[i]);
		_v.push_back(value);
		_d.push_back(value);
	}
}

PmergeMe::PmergeMe( const PmergeMe & src ) : _v(src.get_v()), _d(src.get_d())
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
	Merge_sort(1);
}

void	PmergeMe::Merge_sort(unsigned int block_len)
{
	if (block_len > _v.size() / 2)
		return;

	std::vector<int>::iterator	left = _v.begin() + block_len - 1;
	std::vector<int>::iterator	right = _v.begin() +  2 * block_len - 1;

	for (int i = 0; right < _v.end(); i++)
	{
		if (*left > *right)
			Swap_blocks(left, right, block_len);
		left += 2 * block_len;
		right += 2 * block_len;
		print_result(_v);
	}
	std::cout << "RECURSION" << std::endl;
	Merge_sort(block_len * 2);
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

void	PmergeMe::Swap_blocks(std::vector<int>::iterator first, std::vector<int>::iterator second, unsigned int block_len)
{
	int tmp;

	for (unsigned int i = 0; i < block_len; i++)
	{
		tmp = *first;
		*first = *second;
		*second = tmp;
		first--;
		second--;
	}
}

long long	PmergeMe::jacobsthal(unsigned int N)
{
	if (N < jacobsthalSuite.size())
		return jacobsthalSuite[N];

	for (unsigned int i = jacobsthalSuite.size(); i < N; i++)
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

int	PmergeMe::comparison_limit(int N)
{
	int result = 0;

	for (int k = 1; k <= N; k++)
	{
		double value = (0.75) * k;
		result += static_cast<int>(ceil(log2(value)));
	}
	return result;
}

int PmergeMe::worst_case_count(int N)
{
	return static_cast<int>(log2(N)) + 1;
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
	for (unsigned int i = 0; i + 1 < _v.size(); i++)
	{
		std::cout << "[" << _v[i] << " ";
		i++;
		std::cout << _v[i] << "]" << " ";
	}
	std::cout << std::endl;
}