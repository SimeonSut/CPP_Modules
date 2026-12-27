/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: Invalid date        by                   #+#    #+#             */
/*   Updated: 2026/12/27 19:04:34 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PmergeMe.hpp"

bool	isValid(char *str)
{
	std::string	_IntMax = "2147483647";

	for (int i = 0; str[i]; i++)
	{
		if (i > INT_MAX_CHAR_LEN || std::isdigit(str[i]) == 0)
			return false;

		if (i == INT_MAX_CHAR_LEN && _IntMax.compare(str) < 0)
			return false;
	}
	return true;
}

/* ************************************************************************** */