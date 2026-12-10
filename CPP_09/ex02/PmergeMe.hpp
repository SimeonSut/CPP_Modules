/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:02 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/10 22:17:03 by marvin           ###   ########.fr       */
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

		static bool isValid(char *str);

	private:

		void	Pairing(std::vector< std::pair<int, int> > & paired);
		void	Order_Pair(std::pair<int, int> & input);
		void	Merge_Sort(std::vector< std::pair<int, int> > & paired, int block_value);
		void	Swap_Blocks(std::vector< std::pair<int, int> > & paired, int block_value, int first, int second);

		std::vector<int>	_v;
		std::deque<int>		_d;

		static std::string	_IntMax;

};

//std::ostream &			operator<<( std::ostream & o, PmergeMe const & i );

#endif /* ******************************* PMERGEME_H **************************/