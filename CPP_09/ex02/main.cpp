/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:20:03 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/19 19:56:36 by ssutarmi         ###   ########.fr       */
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
		//std::cout << "the comparison is : " << algo.comparison_limit(11) << std::endl;
		//std::cout << "the comparison is : " << algo.comparison_limit(7) << std::endl;
		//std::cout << "worst case count for " << 1 << " is " << algo.worst_case_count(1) << std::endl;
		//std::cout << "worst case count for " << 3 << " is " << algo.worst_case_count(3) << std::endl;
		//std::cout << "worst case count for " << 5 << " is " << algo.worst_case_count(5) << std::endl;
		//std::cout << "worst case count for " << 11 << " is " << algo.worst_case_count(11) << std::endl;
		//std::cout << "worst case count for " << 21 << " is " << algo.worst_case_count(21) << std::endl;
		//std::cout << "\nNumber of comparisons is : " << algo.comparisons << std::endl;
	}
	return result;
}
