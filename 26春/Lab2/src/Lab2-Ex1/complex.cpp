#include "complex.h"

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
Complex operator+(const Complex& a, const Complex& b)
{
	double reuslt_r = b.realPart + a.realPart;
	double reuslt_i = b.imaginaryPart + a.imaginaryPart;
	Complex reuslt(reuslt_r, reuslt_i);
	return reuslt;
}
Complex operator-(const Complex& a, const Complex& b)
{
	double reuslt_r = a.realPart - b.realPart;
	double reuslt_i = a.imaginaryPart - b.imaginaryPart;
	Complex reuslt(reuslt_r, reuslt_i);
	return reuslt;
}
std::ostream& operator<<(std::ostream& out, const Complex& a)
{
	out << "("<<a.realPart<<","<< a.imaginaryPart<<")";
	return out;
}
std::istream& operator>>(std::istream& in,  Complex& a)
{
	double real, imag;
	in.ignore();
	in >> a.realPart;
	in.ignore();
	in >> a.imaginaryPart;
	in.ignore();
	return in;
}
Complex operator*(const Complex& a ,const Complex& b)
{
	Complex result;
	result.realPart = a.realPart*b.realPart-a.imaginaryPart*b.imaginaryPart;
	result.imaginaryPart = a.imaginaryPart*b.realPart+a.realPart*b.imaginaryPart;
	return result;
}
bool Complex::operator==(const Complex& a)const
{
	if (this->realPart == a.realPart&&this->imaginaryPart == a.imaginaryPart)
		return true;
	else
		return false;
}
bool Complex::operator!=(const Complex& a)const
{
	if (this->realPart == a.realPart&&this->imaginaryPart == a.imaginaryPart)
		return false;
	else
		return true;
}