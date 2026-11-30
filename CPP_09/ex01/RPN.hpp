/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:52 by marvin            #+#    #+#             */
/*   Updated: 2026/11/30 16:54:25 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <string>
# include <list>

class RPN
{

	public:

		RPN();
		RPN( RPN const & src );
		~RPN();

		RPN &	operator=( RPN const & src );

		void	takeInput( std::string const & input );
		int		calculate( std::list<char>::iterator & current, int recursed );

	private:

		std::list<char>	rpn_list;

};

std::ostream &			operator<<( std::ostream & o, RPN const & i );

#endif /* ************************************************************* RPN_H */