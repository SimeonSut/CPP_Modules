/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:20:03 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/27 23:20:00 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

static void	Print_Container(std::vector<int> const & _v);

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
		if (isValid(argv[i]) == false)
		{
			std::cerr << "argument " << i << " is invalid!" << std::endl;
			result = 1;
		}
	}
	if (result == 0)
	{
		std::clock_t		v_start;
		std::clock_t		v_end;
		std::clock_t		d_start;
		std::clock_t		d_end;

		v_start = std::clock();
		PmergeMe<std::vector<int>, std::vector<std::pair<int, int> > >	vector_merge_sort(argv);
		std::cout << "Before : ";
		Print_Container(vector_merge_sort.get_c());
		vector_merge_sort.Merge_Insertion_Sorting();
		std::cout << "After : ";
		Print_Container(vector_merge_sort.get_c());
		v_end = std::clock();
		std::cout	<< "Time to process a range of " << argc - 1 << " elements with std::vector : "
					<< (static_cast<double>(v_end - v_start) / CLOCKS_PER_SEC * 1000000.0)
					<< " us" <<std::endl;

		d_start = std::clock();
		PmergeMe<std::deque<int>, std::deque<std::pair<int, int> > >	deque_merge_sort(argv);
		deque_merge_sort.Merge_Insertion_Sorting();
		d_end = std::clock();
		std::cout	<< "Time to process a range of " << argc - 1 << " elements with std::deque : "
					<< (static_cast<double>(d_end - d_start) / CLOCKS_PER_SEC * 1000000.0)
					<< " us" <<std::endl;
	}
	return result;
}

static void	Print_Container(std::vector<int> const & _v)
{
	for (std::size_t i = 0; i < _v.size(); ++i)
	{
		if (i > 0)
			std::cout << " ";
		std::cout << _v[i];
	}
	std::cout << std::endl;
}
