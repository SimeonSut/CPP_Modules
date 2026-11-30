/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/30 18:44:10 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

static bool isOperator(char c)
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

/*
** ------------------------------- CONSTRUCTOR --------------------------------
*/

RPN::RPN()
{}

RPN::RPN( const RPN & src )
{}

/*
** -------------------------------- DESTRUCTOR --------------------------------
*/

RPN::~RPN()
{}

/*
** --------------------------------- OVERLOAD ---------------------------------
*/

RPN &				RPN::operator=( RPN const & src )
{
	//if ( this != &src )
	//{
		//this->_value = src.getValue();
	//}
	return *this;
}

std::ostream &			operator<<( std::ostream & o, RPN const & i )
{
	//o << "Value = " << i.getValue();
	return o;
}

/*
** --------------------------------- METHODS ----------------------------------
*/

void	RPN::takeInput( std::string const & input )
{
	if (input.empty() || input.size() % 2 == 0)
			throw std::invalid_argument("Error: bad format!");
	int depth = 0;
	for (std::string::size_type i = 0; i < input.size(); ++i)
	{
		char c = input[i];
		if (i % 2 == 1 && c != ' ')
			throw std::invalid_argument("Error: bad format!");
		else if (std::isdigit(static_cast<unsigned char>(c)))
			++depth;
		else if (isOperator(c))
		{
			if (depth < 2)
				throw std::invalid_argument("Error: bad format!");
			--depth;
		}
		else
			throw std::invalid_argument("Error: bad format!");
		if ( i % 2 == 0 )
			rpn_list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current, int depth )
{
	while ( isOperator(*current) == false )
		current++;
	while ( isOperator(*current) == true )
		current++;
	current--;
	int lvalue = rpn_list.front();
	rpn_list.pop_front();
	while ( current != rpn_list.begin() )
	{	
		int rvalue = rpn_list.front();
		rpn_list.pop_front();
		switch (*current)
		{
			case '+':
				lvalue += rvalue;
			case '-':
				lvalue -= rvalue;
			case '*':
				lvalue *= rvalue;
			case '/':
				lvalue /= rvalue;
		}
		current--;
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/
