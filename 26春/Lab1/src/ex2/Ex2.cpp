#include <iostream>
#include "Ex2.h"

	Complex::Complex()
	{
		realPart = 0;
		imaginaryPart = 0;
	}
	Complex::Complex(double num_r, double num_i)
	{
		realPart = num_r;
		imaginaryPart = num_i;
	}
	Complex Complex::add(Complex a)
	{
		double reuslt_r = realPart + a.realPart;
		double reuslt_i = imaginaryPart + a.imaginaryPart;
		Complex reuslt(reuslt_r, reuslt_i);
		return reuslt;
	}
	Complex Complex::sub(Complex a)
	{
		double reuslt_r = realPart - a.realPart;
		double reuslt_i = imaginaryPart - a.imaginaryPart;
		Complex reuslt(reuslt_r, reuslt_i);
		return reuslt;
	}
	void Complex::print()
	{
		std::cout << "(" << realPart << " ," << imaginaryPart << ")";
	}
