#include "bigint.hpp"

int main(void)
{
	bigint one(1);
	bigint two(2);

	std::cout << (one < two) << std::endl;
}