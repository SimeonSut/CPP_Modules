/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/12/04 14:11:09 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

static bool isOperator(char c);
static void nested_count_solver( std::list<int> & stack,  std::list<char> & rpn_list );

/*
** ------------------------------- CONSTRUCTOR --------------------------------
*/

RPN::RPN()
{}

RPN::RPN( const RPN & src ) : rpn_list(src.getList())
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
	if ( this != &src )
	{
		this->rpn_list = src.getList();
	}
	return *this;
}

/*
** --------------------------------- METHODS ----------------------------------
*/

void	RPN::takeInput( std::string const & input )
{
	if (input.size() <= 1 || input.size() % 2 == 0)
			throw std::invalid_argument("Error: bad format!");
	int depth = 0;
	for (std::string::size_type i = 0; i < input.size(); ++i)
	{
		char c = input[i];
		if (i % 2 == 1 && c == ' ')
			continue ;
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
			rpn_list.push_back(input.at(i));
	}
	if (depth > 1)
		throw std::invalid_argument("Error: bad format!");
	return ;
}

long long		RPN::calculate()
{
	std::list<long long> stack;

	while (rpn_list.empty() == false)
	{
		while (isOperator(rpn_list.front()) == false)
		{
			stack.push_back(static_cast<long long>(rpn_list.front() - 48));
			rpn_list.pop_front();
		}
		nested_count_solver(stack, rpn_list);
	}
	return stack.front();
}

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

std::list<char> const & RPN::getList() const
{
	return rpn_list;
}

/*
** --------------------------------- EXTERNAL HELPER FUNCTIONS ---------------------------------
*/

static bool isOperator(char c)
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

static void nested_count_solver( std::list<long long> & stack,  std::list<char> & rpn_list )
{
	int	result;

	while (isOperator(rpn_list.front()) == true)
	{
		result = stack.front();
		stack.pop_front();
		switch (rpn_list.front())
		{
			case '+':
				if (result + stack.front() > LLONG_MAX)
					throw std::invalid_argument("Error: result overflows container type!");
				result += stack.front();
				break;
			case '-':
				result -= stack.front();
				break;
			case '*':
				result *= stack.front();
				break;
			case '/':
				if (stack.front() == 0)
					throw std::invalid_argument("Error: division by zero impossible!");
				result /= stack.front();
				break;
		}
		stack.pop_front();
		stack.push_front(result);
		rpn_list.pop_front();
	}
}
