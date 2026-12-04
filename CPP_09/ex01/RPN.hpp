/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssutarmi <ssutarmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:34:52 by marvin            #+#    #+#             */
/*   Updated: 2026/12/04 14:09:20 by ssutarmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <string>
# include <list>
# include <limits.h>

class RPN
{

	public:

		RPN();
		RPN( RPN const & src );
		~RPN();

		RPN &	operator=( RPN const & src );

		std::list<char> const & getList() const;

		void			takeInput( std::string const & input );
		long long		calculate();

	private:

		std::list<char>	rpn_list;

};

#endif /* ************************************************************* RPN_H */