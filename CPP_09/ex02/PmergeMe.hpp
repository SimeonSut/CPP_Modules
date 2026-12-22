/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:02 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/22 20:15:45 by ssutarmi         ###   ########.fr       */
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
		int	comparisons;

	private:

		void			Merge_part(uint block_len);
		void			Insertion_part(uint block_len);
		void			Swap_blocks(std::vector<int>::iterator first, std::vector<int>::iterator second, uint block_len);
		void			Fill_main_and_pend(std::vector<int> & main, std::vector<int> & pend, std::vector<int> & non_part, uint block_len);
		void			Binary_insertion(std::vector<int> & main, std::vector<int> & pend, std::vector<std::pair<int, int> > & pairs, uint block_len);
		void			update_pairs(std::vector<int> & main, uint insert_index, uint block_len);

		long long		jacobsthal(uint N);
		int				start_by_jacobsthal(uint N);

		//int						elements_to_sort;

		std::vector<int>		_v;
		std::deque<int>			_d;

		std::pair<bool, int>		uneven_value;
		std::vector<long long>		jacobsthalSuite;
		int							curr_jacob_i;

		static std::string	_IntMax;

};

//std::ostream &			operator<<( std::ostream & o, PmergeMe const & i );

#endif /* ******************************* PMERGEME_H **************************/