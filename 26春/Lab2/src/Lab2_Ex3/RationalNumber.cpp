#include  "RationalNumber.h"

std::ostream& operator<<(std::ostream& out, const RationalNumber& temp)
{
	if(temp.denominator==1)
		out <<temp.numerator;
	else
		out << "(" << temp.numerator << "," << temp.denominator << ")";
	return out;
}

RationalNumber::RationalNumber(int num, int den)
{
	if (den == 0)
	{
		std::cout << "error";
		num = 0;
		den = 1;
	}
	numerator = num;
	denominator = den;
	reduction();
}// default constructor 

RationalNumber RationalNumber::operator+(const RationalNumber& temp) const
{
	RationalNumber new_num;
	new_num.denominator = temp.denominator * denominator;
	new_num.numerator = temp.denominator * numerator + temp.numerator * denominator;
	new_num.reduction();
	return new_num;
}// 加法 
RationalNumber RationalNumber::operator-(const RationalNumber& temp) const
{
	RationalNumber new_num;
	new_num.denominator = temp.denominator * denominator;
	new_num.numerator = temp.denominator * numerator - temp.numerator * denominator;
	new_num.reduction();
	return new_num;
} // 减法 
RationalNumber RationalNumber::operator*(const RationalNumber& temp) const 
{
	RationalNumber new_num;
	new_num.denominator = temp.denominator * denominator;
	new_num.numerator = temp.numerator * numerator;
	new_num.reduction();
	return new_num;
}// 乘法 
RationalNumber RationalNumber::operator/(const RationalNumber& temp) const 
{
	RationalNumber new_num;
	new_num.denominator = temp.numerator * denominator;
	new_num.numerator = temp.denominator * numerator;
	new_num.reduction();
	return new_num;
}// 除法 

// relational operators 
bool RationalNumber::operator>(const RationalNumber& temp) const
{
	RationalNumber new_num = *this / temp;
	if (new_num.numerator > new_num.denominator)
		return true;
	else
		return false;
}
bool RationalNumber::operator<(const RationalNumber& temp) const
{
	RationalNumber new_num = *this / temp;
	if (new_num.numerator < new_num.denominator)
		return true;
	else
		return false;
}
bool RationalNumber::operator>=(const RationalNumber& temp) const
{
	RationalNumber new_num = *this / temp;
	if (new_num.numerator >= new_num.denominator)
		return true;
	else
		return false;
}
bool RationalNumber::operator<=(const RationalNumber& temp) const
{
	RationalNumber new_num = *this / temp;
	if (new_num.numerator <= new_num.denominator)
		return true;
	else
		return false;
}
// 1equality operators 
bool RationalNumber::operator==(const RationalNumber& temp) const
{
	RationalNumber new_num = *this / temp;
	if (new_num.numerator == new_num.denominator)
		return true;
	else
		return false;
}
bool RationalNumber::operator!=(const RationalNumber& temp) const
{
	RationalNumber new_num = *this / temp;
	if (new_num.numerator != new_num.denominator)
		return true;
	else
		return false;
}

void RationalNumber::reduction()
{
	int a = numerator;
	int b = denominator;
	while (b != 0) {
		int temp = b;
		b = a % b;
		a = temp;
	}
	int num = a;
	numerator /= num;
	denominator /= num;

	// 分母为正
	if (denominator < 0) {
		numerator = -numerator;
		denominator = -denominator;
	}
}// 分数化简 