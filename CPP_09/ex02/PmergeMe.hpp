/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:02 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/16 23:34:35 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# define INT_MAX_CHAR_LEN 10

# include <iostream>
# include <string>
# include <cctype>
# include <cstdlib>
# include <vector>
# include <deque>
# include <cmath>

class PmergeMe
{

	public:

		PmergeMe();
		PmergeMe( char **argv );
		PmergeMe( PmergeMe const & src );
		~PmergeMe();

//		PmergeMe &		operator=( PmergeMe const & rhs );

		void	Merge_Insertion_Sorting();

		std::vector<int> const & get_v() const;
		std::deque<int>	const & get_d() const;
		int	comparison_limit(int N);
		int worst_case_count(int N);

		static bool isValid(char *str);

	private:

		void			Merge_sort(unsigned int block_len);
		void			Swap_blocks(std::vector<int>::iterator first, std::vector<int>::iterator second, unsigned int block_len);
		long long		jacobsthal(unsigned int N);

		std::vector<int>		_v;
		std::deque<int>			_d;

		std::pair<bool, int>		uneven_value;
		std::vector<long long>		jacobsthalSuite;

		static std::string	_IntMax;

};

//std::ostream &			operator<<( std::ostream & o, PmergeMe const & i );

#endif /* ******************************* PMERGEME_H **************************/