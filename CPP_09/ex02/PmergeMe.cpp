/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:00 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/11 21:36:04 by ssutarmi         ###   ########.fr       */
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
	Merge_sort(1);
}

void PmergeMe::Merge_sort(unsigned int block_len)
{
	std::vector<int>::iterator start = _v.begin();
	std::vector<int>::iterator first_block;
	std::vector<int>::iterator second_block;

	if (block_len > _v.size())
		return ;
	for (unsigned int i = 0; i < _v.size(); i += block_len * 2)
	{
		first_block = start + block_len - 1;
		second_block = first_block + block_len;
		if (*first_block > *second_block)
			std::swap_ranges(first_block, second_block, second_block);
		start += block_len * 2;
	}
	print_result(_v);
	Merge_sort(block_len * 2);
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

void	PmergeMe::Swap_blocks(std::vector<int> & paired, int first, int second)
{
	for (int i = 0; i < (second - first); i++)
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