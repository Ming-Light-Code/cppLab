#ifndef HUGEINTEGER_H 
#define HUGEINTEGER_H 
#include <iostream>
#include <cstring>
#include <iomanip>

class HugeInteger
{
	friend std::ostream& operator<<(std::ostream&, const HugeInteger&);
	friend std::istream& operator>>(std::istream&, HugeInteger&);

public:
	explicit HugeInteger(int = 0); // conversion/default constructor 
	explicit HugeInteger(const char*); // conversion constructor 

	HugeInteger operator+(const HugeInteger&) const;
	HugeInteger operator+(int) const;
	HugeInteger operator+(const char*) const;

	HugeInteger operator-(const HugeInteger&) const;
	HugeInteger operator-(int) const;
	HugeInteger operator-(const char*) const;

	HugeInteger operator*(const HugeInteger&) const;
	HugeInteger operator*(int) const;
	HugeInteger operator*(const char*) const;

	HugeInteger operator/(const HugeInteger&) const;
	HugeInteger operator/(int) const;
	HugeInteger operator/(const char*) const;

	HugeInteger operator%(const HugeInteger&) const;
	HugeInteger operator%(int) const;
	HugeInteger operator%(const char*) const;

	HugeInteger& operator+=(const HugeInteger&);

	bool operator==(const HugeInteger&) const;
	bool operator!=(const HugeInteger&) const;
	bool operator>(const HugeInteger&) const;
	bool operator<(const HugeInteger&) const;
	bool operator>=(const HugeInteger&) const;
	bool operator<=(const HugeInteger&) const;

	int getLength() const;

	bool isZero() const; // is zero 
private:
	int integer[40];
};

#endif
#pragma once
