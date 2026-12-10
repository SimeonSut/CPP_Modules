/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:20:03 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/10 18:34:00 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int	main(int argc, char **argv)
{
	int result = 0;
	if (argc < 3)
	{
		std::cerr << "invalid amount of arguments" << std::endl;
		return 1;
	}
	for (int i = 1; argv[i] ; i++)
	{
		if (PmergeMe::isValid(argv[i]) == false)
		{
			std::cerr << "argument " << i << " is invalid!" << std::endl;
			result = 1;
		}
	}
	if (result == 0)
	{
		PmergeMe	algo(argv);
		algo.Merge_Insertion_Sorting();
	}
	return result;
}
