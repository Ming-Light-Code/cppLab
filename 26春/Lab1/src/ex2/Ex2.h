#pragma once
class Complex
{
private:
	double realPart;
	double imaginaryPart;
public:
	explicit Complex();

	explicit Complex(double num_r, double num_i);

	Complex add(Complex a);

	Complex sub(Complex a);

	void print();

};