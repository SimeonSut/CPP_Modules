/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:35:23 by marvin            #+#    #+#             */
/*   Updated: 2026/11/26 02:35:23 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int main(int argc, char **argv)
{
	if (argc != 2)
		return 1;
	RPN			rpn;
	std::string	input(argv[1]);

	try
	{
		rpn.takeInput(input);
		std::cout << rpn.calculate() << std::endl;
	}
	catch( std::invalid_argument & e )
	{
		std::cerr << e.what() << std::endl;
		return 1;
	}
	return 0;
}

//after one number, each additional number imply one following operation sign