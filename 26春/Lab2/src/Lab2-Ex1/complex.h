#pragma once
#include <iostream>

class Complex
{
private:
	double realPart;
	double imaginaryPart;
public:
	explicit Complex();

	explicit Complex(double num_r, double num_i);

	friend Complex operator+(const Complex& a, const Complex& b);

	friend Complex operator-(const Complex& a, const Complex& b);

	friend std::ostream& operator<<(std::ostream& , const Complex&);

	friend std::istream& operator>>(std::istream&,  Complex&);

	friend Complex operator*(const Complex& a,const Complex& b);

	bool operator==(const Complex&)const;

	bool operator!=(const Complex&)const;
};