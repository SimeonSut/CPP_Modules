/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:11:02 by ssutarmi          #+#    #+#             */
/*   Updated: 2026/12/27 23:15:47 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# define INT_MAX_CHAR_LEN 10

# include <iostream>
# include <string>
# include <cctype>
# include <cstdlib>
# include <ctime>
# include <vector>
# include <deque>
# include <cmath>

#define INITIAL_BLOCK_LEN 1

template <typename T, typename T_pair>
class PmergeMe
{

	public:

	typedef typename T::iterator	iterator;

/*
** ------------------------------- CONSTRUCTORS --------------------------------
*/

		PmergeMe()
		{};

		PmergeMe( char **argv )
		{
			int i = 1;
			for (int value; argv[i]; i++)
			{
				value = atoi(argv[i]);
				if (value < 0)
				{
					_c.clear();
					std::cout << "argument " << i << " is an incorrect input!" << std::endl;
					return;
				}
				_c.push_back(value);
			}
		};

		PmergeMe( PmergeMe const & src ) : _c(src.get_c())
		{};

/*
** -------------------------------- DESTRUCTOR --------------------------------
*/

		~PmergeMe()
		{};

/*
** -------------------------------- METHODS --------------------------------
*/


/*
** --------------------------------- MERGE-INSERTION ----------------------------------
*/

/************************************************************
** --------------------- MERGER SORT ---------------------
************************************************************/

		void	Merge_Insertion_Sorting()
		{
			Merge_part(INITIAL_BLOCK_LEN);
		};

		T const & get_c() const
		{
			return _c;
		};

	private:

		void	Merge_part(uint block_len)
		{
			if (block_len > _c.size() / 2)
				return ;

			iterator	left = _c.begin() + block_len - 1;
			iterator	right = _c.begin() +  2 * block_len - 1;

			for (int i = 0; right < _c.end(); i++)
			{
				if (*left > *right)
					Swap_blocks(left, right, block_len);
				left += 2 * block_len;
				right += 2 * block_len;
			}
			Merge_part(block_len * 2);
			Insertion_part(block_len);
			return;
		};

		void	Swap_blocks(iterator first, iterator second, uint block_len)
		{
			int tmp;

			for (uint i = 0; i < block_len; i++)
			{
				tmp = *first;
				*first = *second;
				*second = tmp;
				first--;
				second--;
			}
		};

/************************************************************
** --------------------- INSERTION SORT ---------------------
************************************************************/

		void	Insertion_part(uint block_len)
		{
			T main;
			T pend;
			T non_part;
			T_pair pairs;

			Fill_main_and_pend(main, pend, non_part, block_len);
			for (uint ax = 3 * block_len - 1, bx = block_len - 1; bx < pend.size(); ax += block_len, bx += block_len)
			{
				if (ax >= main.size())
					ax = main.size();
				std::pair<int, int>	ax_bx(ax, bx);//The I index of pairs is the same as the I index of pend and gives the corresponding index of main
				pairs.push_back(ax_bx);
			}
			for (int N = 3, start = start_by_jacobsthal(N); pend.empty() == false ; start--)
			{
				if (start < 0)
					start = start_by_jacobsthal(++N);
				if (static_cast<uint>(start) >= pairs.size())
					start = pairs.size() - 1;
				Binary_insertion(main, pend, pairs, block_len, start);
			}
			_c.clear();
			_c.insert(_c.end(), main.begin(), main.end());
			_c.insert(_c.end(), non_part.begin(), non_part.end());
		};

		void	Fill_main_and_pend(T & main, T & pend, T & non_part, uint block_len)
		{
			iterator current = _c.begin();

			for (uint i = 0; i <= block_len * 2 - 1; i++)// Push B1 then A1 into main
			{
				main.push_back(*current);
				current++;
			}
			while (_c.end() - current >= block_len)// Pushes all complete blocks either in main or pend, stopping before the unused part
			{
				for (uint i = 0; i < block_len; i++)// Push Bx into pend
				{
					pend.push_back(*current);
					current++;
				}
				if (_c.end() - current < block_len)// Safeguard for the edge case where current passes the end of _v mid-loop
					break;
				for (uint i = 0; i < block_len; i++)// Push Ax into main
				{
					main.push_back(*current);
					current++;
				}
			}
			while (current != _c.end())// Push the unusued part into non_part
			{
				non_part.push_back(*current);
				current++;
			}
		};

		void	Binary_insertion(T & main, T & pend, T_pair & pairs, uint block_len, uint N)
		{
			int high = pairs[N].first / block_len;
			int low = 0;
			int mid = 0;
			uint key = pairs[N].second;

			while (low < high)
			{
				mid = (low + high) / 2;

				if (main[((mid + 1) * block_len - 1)] > pend[key])
					high = mid;
				else
					low = mid + 1;
			}
			low *= block_len;
			for (uint i = 0; i < block_len; i++)
			{
				main.insert(main.begin() + low, pend[key]);
				pend.erase(pend.begin() + key);
				key--;
			}
			for (uint i = 0; i < pairs.size(); i++)
			{
				if (pairs[i].first >= low)
					pairs[i].first += block_len;
				if (i > N)
					pairs[i].second -= block_len;
			}
			pairs.erase(pairs.begin() + N);
		};

/************************************************************
** --------------------- JACOBSTHAL HELPERS ---------------------
************************************************************/

		int		jacobsthal(uint N)
		{
			if (N < jacobsthalSuite.size())
				return jacobsthalSuite[N];

			for (uint i = jacobsthalSuite.size(); i < N; i++)
				jacobsthal(i);

			switch(N)
			{
				case 0:
					jacobsthalSuite.push_back(N);
					break;
				case 1:
					jacobsthalSuite.push_back(N);
					break;
				default:
					jacobsthalSuite.push_back((jacobsthalSuite[N - 1] + 2 * jacobsthalSuite[N - 2]));
					break;
			}
			return jacobsthalSuite[N];
		};

		int				start_by_jacobsthal(int N)
		{
			return (jacobsthal(N) - jacobsthal(N - 1) - 1);//current jacobsthal - previous jacobsthal
		};

/************************************************************
** --------------------- PRIVATE MEMBERS ---------------------
************************************************************/

		T			_c;
		T			jacobsthalSuite;
//		std::string	_IntMax;

};

bool	isValid(char *str);

#endif /* ******************************* PMERGEME_HPP **************************/