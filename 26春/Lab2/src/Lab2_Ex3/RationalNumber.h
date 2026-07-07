#ifndef RATIONALNUMBER_H 
#define RATIONALNUMBER_H 
#include <iostream>

class RationalNumber
{
	friend std::ostream& operator<<(std::ostream&, const RationalNumber&);
public:
	RationalNumber(int = 0, int = 1); // default constructor 

	RationalNumber operator+(const RationalNumber&) const; // 加法 
	RationalNumber operator-(const RationalNumber&) const; // 减法 
	RationalNumber operator*(const RationalNumber&) const; // 乘法 
	RationalNumber operator/(const RationalNumber&) const; // 除法 

	// relational operators 
	bool operator>(const RationalNumber&) const;
	bool operator<(const RationalNumber&) const;
	bool operator>=(const RationalNumber&) const;
	bool operator<=(const RationalNumber&) const;

	// equality operators 
	bool operator==(const RationalNumber&) const;
	bool operator!=(const RationalNumber&) const;
private:
	int numerator; // 分子 
	int denominator; // 分母 
	void reduction(); // 分数化简 
};

#endif 



