/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:00 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/08 18:38:24 by ssutarmi         ###   ########.fr       */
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
		value = std::atoi(argv[i]);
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
*/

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
}

/*
** --------------------------------- METHODS ----------------------------------
*/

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