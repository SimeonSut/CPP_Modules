#pragma once

#include "iostream"
#include "sstream"
#include "string"

class bigint
{
	public:
		bigint();
		bigint(bigint const & src);
		bigint(long long int src);
		~bigint();

		//std::string & addition(std::string const & obj1, std::string const & obj2);

		std::string const & get_bignum() const;

		bigint &	operator=(bigint const & src);
		bool 		operator!=(bigint const & src);
		bool 		operator==(bigint const & src);
//		bigint &	operator<<=(bigint const & src);
//		bigint &	operator>>=(bigint const & src);

		bool 		operator<(bigint const & left, bigint const & right);
		bool 		operator>(bigint const & src);

		bool 		operator<=(bigint const & src);
		bool 		operator>=(bigint const & src);
/*
		bigint & operator+(bigint const & src);
		bigint & operator+=(bigint const & src);
		bigint & operator++(bigint const & src);
		bigint & operator++(bigint const & src);
*/
	private:

		std::string bignum;

};

bool 			operator<(bigint const & left, bigint const & right);
std::ostream &	operator<<(std::ostream & out, bigint & src);

