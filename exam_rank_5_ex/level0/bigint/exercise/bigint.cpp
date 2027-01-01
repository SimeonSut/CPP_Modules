#include "bigint.hpp"

bigint::bigint()
{}

bigint::bigint(bigint const & src) : bignum(src.bignum)
{}

bigint::bigint(long long int src)
{
	std::stringstream	ss;

	ss << src;
	ss >> bignum;
}

bigint::~bigint()
{}

/*std::string & bigint::addition(std::string const & obj1, std::string const & obj2)
{
	std::string	result;

	for (int i = obj1.size() - 1; i >= 0; i--)
	{}
}*/

std::string const & bigint::get_bignum() const
{
	return bignum;
}

bigint & bigint::operator=(bigint const & src)
{
	bignum = src.get_bignum();
	return *this;
}

bool bigint::operator!=(bigint const & src)
{
	return bignum.compare(src.get_bignum()) != 0;
}

bool bigint::operator==(bigint const & src)
{
	return !(bignum != src.get_bignum());
}
/*
bigint & bigint::operator<<=(bigint const & src)
{
	return *this;
}

bigint & bigint::operator>>=(bigint const & src)
{
	return *this;
}
*/

bool operator<(bigint const & left, bigint const & right)
{
	return left.get_bignum().compare(right.get_bignum()) < 0 ;
}

bool operator>(bigint const & src)
{
	return !(bignum < src.get_bignum() || bignum == src.get_bignum());
}


bool operator<=(bigint const & src)
{
	return !(bignum > src.get_bignum());
}

bool operator>=(bigint const & src)
{
	return !(bignum < src.get_bignum());
}

/*
bigint & operator+(bigint const & src)
{}

bigint & operator+=(bigint const & src)
{}

bigint & operator++(bigint const & src)
{}

bigint & operator++(bigint const & src)
{}
*/

std::ostream &operator<<(std::ostream & out, bigint & src)
{
	out << src.get_bignum();
	return out;
}
