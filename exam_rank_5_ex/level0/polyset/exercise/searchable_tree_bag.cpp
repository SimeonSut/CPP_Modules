#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() : array_bag()
{}

searchable_tree_bag::searchable_tree_bag(searchable_tree_bag const & src) : array_bag(src)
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
	while (true) {
		if (target < current->value) {
			if (current->l == nullptr) {
				break;
			} else {
				current = current->l;
			}
		} else if (target > current->value) {
			if (current->r == nullptr) {
				break;
			} else {
				current = current->r;
			}
		} else {
			return true;
		}
	}
	return false;
}
