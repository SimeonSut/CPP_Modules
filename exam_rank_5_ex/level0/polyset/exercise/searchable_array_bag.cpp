#include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag() : array_bag()
{}

searchable_array_bag::searchable_array_bag(searchable_array_bag const & src) : array_bag(src)
{}

searchable_array_bag::~searchable_array_bag()
{}

searchable_array_bag & searchable_array_bag::operator=(searchable_array_bag const & src)
{
	if (this != &src)
	{
		array_bag::operator=(src);
	}
	return *this;
}

bool searchable_array_bag::has(int target) const
{
	for (int i = 0; i < size; i++)
	{
		if (data[i] == target)
			return true;
	}
	return false;
}