#pragma once

#include "searchable_bag.hpp"
#include "searchable_array_bag.hpp"
#include "searchable_tree_bag.hpp"

class set
{
	public:
		set();
		set(set const & src);
		set(searchable_bag & sub_src);
		~set();

		set & operator=(set const & src);

		searchable_bag const & get_bag() const;

		bool has(int target) const;
		void insert(int target);
		void insert(int *arr, int count);
		void print() const;
		void clear();

	private:

		searchable_bag * sub;

};
