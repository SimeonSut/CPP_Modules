/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 21:31:22 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> cur_list ,std::list<char>::iterator * current, int recursed )
{
	int lvalue = *current;
	int rvalue;
	std::list<char> new_list;

	if ( recursed == 1)
	{
		while (isOperator(*current) == false)
			current++;
	}
	if (cur_list.size() > 3)
	{
		cur_list.pop_front();
		rvalue = calculate()
		cur_list.pop_front();
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:34:12 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> & rvalue )
{
	int result = rpn_list
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:36:01 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> & rvalue )
{
	int lvalue = rpn_list.front();
	rpn_list.pop_front();

	int rvalue = rpn_list.front();
	if (rpn_list.)
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:34:12 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> & rvalue )
{
	int result = rpn_list
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:37:46 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator * current )
{
	int lvalue = *current;
	current++;
	int rvalue = *current;
	current++;
	std::list<char> sublist;
	
	if (isOperator(*current))
		std::list<char> sublist = 
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:34:12 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> & rvalue )
{
	int result = rpn_list
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:36:01 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> & rvalue )
{
	int lvalue = rpn_list.front();
	rpn_list.pop_front();

	int rvalue = rpn_list.front();
	if (rpn_list.)
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 01:34:12 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char> & rvalue )
{
	int result = rpn_list
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** *//* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:51 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 00:24:50 by marvin           ###   ########.fr       */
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
			rpn.list.push_front(input.at(i));
	}
	return depth == 1;
}

int		RPN::calculate( std::list<char>::iterator & current )
{
	char operation = *current;
	while(isOperator(*current) == true)
		current--;
	int rvalue = *current;
	current--;
	if (isOperator(*current) == false)
	switch (*current)
	{
		case '+':
			return *current + rvalue;
		case '-':
			return *current - rvalue;
		case '*':
			return *current * rvalue;
		case '/':
			return *current / rvalue;	
		default:
			
	}
}

//std::advance(it, n): moves the iterator n steps forward (or backward if n is negative)
//std::distance(first, last): counts the elements between two iterators

/*
** --------------------------------- ACCESSOR ---------------------------------
*/

/* ************************************************************************** */