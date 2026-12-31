#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() : tree_bag()
{}

searchable_tree_bag::searchable_tree_bag(searchable_tree_bag const & src) : tree_bag(src)
{}

searchable_tree_bag::~searchable_tree_bag()
{}

searchable_tree_bag & searchable_tree_bag::operator=(searchable_tree_bag const & src)
{
	if (this != &src)
	{
		tree_bag::operator=(src);
	}
	return *this;
}

bool searchable_tree_bag::has(int target) const
{
	node *current = tree;
	while (current) {
		if (target < current->value) {
				current = current->l;
		} else if (target > current->value) {
				current = current->r;
		} else {
			return true;
		}
	}
	return false;
}
