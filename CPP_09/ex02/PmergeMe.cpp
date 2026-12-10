/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:00 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/10 22:17:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

std::string	PmergeMe::_IntMax = "2147483647";

/*
** ------------------------------- CONSTRUCTOR --------------------------------
*/

PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe( char **argv )
{
	for (int value = 0, i = 1; argv[i]; i++)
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
	std::vector<std::pair<int, int> >	paired;

	Pairing(paired);
	Merge_Sort(paired, 1);
	for (int i = 0; i < static_cast<int>(paired.size()); i++)
	{
		std::cout << "first at index " << i << " is " << paired[i].first << std::endl;
		std::cout << "second at index " << i << " is " << paired[i].second << std::endl;
	}
}

void	PmergeMe::Pairing(std::vector< std::pair<int, int> > & paired)
{
	std::pair<int, int>	input;

	while (_v.size() > 1)
	{
		input.first = _v.back();
		_v.pop_back();
		input.second = _v.back();
		_v.pop_back();
		Order_Pair(input);
		paired.push_back(input);
	}
}

void	PmergeMe::Order_Pair(std::pair<int, int> & input)
{
	int tmp;

	if (input.first > input.second)
	{
		tmp = input.first;
		input.first = input.second;
		input.second = tmp;
	}
};

void PmergeMe::Merge_Sort(std::vector< std::pair<int, int> > & paired, int block_value)
{
	int	sort_block = static_cast<int>(pow(2, block_value));

	if (sort_block > static_cast<int>(paired.size()) / 2)
		return;
	for (int i = 0; i < static_cast<int>(paired.size()); i++)
	{
		if (paired[i].second > paired[i + block_value].second)
			Swap_Blocks(paired, block_value, i, i + block_value);
	}
	Merge_Sort(paired, ++block_value);
}

bool PmergeMe::isValid(char *str)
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

void	PmergeMe::Swap_Blocks(std::vector< std::pair<int, int> > & paired, int block_value, int first, int second)
{
	for (int i = 0; i < block_value; i++)
		std::swap(paired[first + i], paired[second + i]);
}

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

std::vector<int> const & PmergeMe::get_v() const
{
	return _v;
}

std::deque<int> const & PmergeMe::get_d() const
{
	return _d;
}

/* ************************************************************************** */