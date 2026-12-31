#include "set.hpp"

set::set() : sub(nullptr)
{}

set::set(set const & src) : sub(src.sub)
{}

set::set(searchable_bag & sub_src)
{
	sub = &sub_src;
}

set::~set()
{}

set & set::operator=(set const & src)
{
	if (this != &src)
	{
		sub = src.sub;
	}
	return *this;
}

searchable_bag const & set::get_bag() const
{
	return *sub;
}

bool set::has(int target) const
{
	if (!sub)
		return false;
	return sub->has(target);
}

void set::insert(int target)
{
	if (sub && has(target) == false)
		sub->insert(target);
}

void set::insert(int *arr, int count)
{
	for (int i = 0; i < count; i++)
		insert(arr[i]);
}

void set::print() const
{
	if (sub)
		sub->print();
}

void set::clear()
{
	if (sub)
		sub->clear();
}
