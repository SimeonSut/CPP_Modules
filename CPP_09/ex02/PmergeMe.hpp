/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:02 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/08 18:33:30 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# define INT_MAX_CHAR_LEN 10

# include <iostream>
# include <string>
# include <cctype>
# include <vector>
# include <deque>

class PmergeMe
{

	public:

		PmergeMe();
		PmergeMe( char **argv );
		PmergeMe( PmergeMe const & src );
		~PmergeMe();

		PmergeMe &		operator=( PmergeMe const & rhs );

		std::vector<int> const & get_v() const;
		std::deque<int>	const & get_d() const;

		static bool isValid(char *str);

	private:

		static std::string	_IntMax;
		std::vector<int>	_v;
		std::deque<int>		_d;

};

//std::ostream &			operator<<( std::ostream & o, PmergeMe const & i );

#endif /* ******************************* PMERGEME_H **************************/