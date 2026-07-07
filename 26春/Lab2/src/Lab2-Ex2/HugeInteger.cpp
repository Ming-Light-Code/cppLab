#include "HugeInteger.h"

HugeInteger::HugeInteger(int a)
{
	for (int i = 0; i < 40; i++)
	{
		integer[i] = a % 10;
		a = a / 10;
	}
}
// conversion/default constructor 
HugeInteger::HugeInteger(const char* ptr)
{
	for (int i = 0; i < 40; i++)
	{
		integer[i] = 0;
	}
	int len = strlen(ptr);
	for (int i = 0; i < len; ++i)
	{
		integer[i] = ptr[len - 1 - i] - '0';
	}

}
// conversion constructor 

// addition operator; HugeInteger + HugeInteger 
HugeInteger HugeInteger::operator+(const HugeInteger& huge_int) const
{
	HugeInteger new_int(0);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = integer[i] + huge_int.integer[i] + plus;
		if (new_int.integer[i] >= 10)
		{
			new_int.integer[i] = new_int.integer[i] % 10;
			plus = 1;
		}
		else
		{
			plus = 0;
		}
	}
	return new_int;
}
// addition operator; HugeInteger + int 
HugeInteger HugeInteger::operator+(int a) const
{
	HugeInteger new_int(0);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = a % 10 + integer[i] + plus;
		a = a / 10;
		if (new_int.integer[i] > 9)
		{
			new_int.integer[i] = new_int.integer[i] % 10;
			plus = 1;
		}
		else
			plus = 0;
	}
	return new_int;
}
// addition operator; 
// HugeInteger + string that represents large integer value 
HugeInteger HugeInteger::operator+(const char* ptr) const
{
	HugeInteger new_int(ptr);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = new_int.integer[i] + integer[i] + plus;
		if (new_int.integer[i] > 9)
		{
			new_int.integer[i] = new_int.integer[i] % 10;
			plus = 1;
		}
		else
			plus = 0;
	}
	return new_int;
}

// subtraction operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::operator-(const HugeInteger& huge_int) const
{
	HugeInteger new_int(0);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = integer[i] - huge_int.integer[i] + plus;
		if (new_int.integer[i] < 0)
		{
			new_int.integer[i] = new_int.integer[i] + 10;
			plus = -1;
		}
		else
		{
			plus = 0;
		}
	}
	return new_int;
}
// subtraction operator; HugeInteger - int 
HugeInteger HugeInteger::operator-(int a)const
{
	HugeInteger new_int(0);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = integer[i] - a % 10 + plus;
		a = a / 10;
		if (new_int.integer[i] < 0)
		{
			new_int.integer[i] = new_int.integer[i] + 10;
			plus = -1;
		}
		else
		{
			plus = 0;
		}
	}
	return new_int;
}
// subtraction operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::operator-(const char* ptr) const
{
	HugeInteger new_int(ptr);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = integer[i] - new_int.integer[i] + plus;
		if (new_int.integer[i] < 0)
		{
			new_int.integer[i] = new_int.integer[i] + 10;
			plus = -1;
		}
		else
		{
			plus = 0;
		}
	}
	return new_int;
}

bool HugeInteger::operator==(const HugeInteger& huge_int) const
{
	for (int i = 0; i < 40; i++)
	{
		if (huge_int.integer[i] != integer[i])
		{
			return false;
		}
	}
	return true;
}
bool HugeInteger::operator!=(const HugeInteger& huge_int) const
{
	for (int i = 0; i < 40; i++)
	{
		if (huge_int.integer[i] != integer[i])
		{
			return true;
		}
	}
	return false;
}
bool HugeInteger::operator>(const HugeInteger& huge_int) const
{
	for (int i = 39; i >= 0; i--)
	{
		if (huge_int.integer[i] > integer[i])
		{
			return false;
		}
		if (huge_int.integer[i] < integer[i])
		{
			return true;
		}
	}
	return false;
}
bool HugeInteger::operator<(const HugeInteger& huge_int) const
{
	for (int i = 39; i >= 0; i--)
	{
		if (huge_int.integer[i] < integer[i])
		{
			return false;
		}
		if (huge_int.integer[i] > integer[i])
		{
			return true;
		}
	}
	return false;
}
bool HugeInteger::operator>=(const HugeInteger& huge_int) const
{
	if (*this<huge_int)
		return false;
	else
		return true;
}
bool HugeInteger::operator<=(const HugeInteger& huge_int) const
{
	if (*this>huge_int)
		return false;
	else
		return true;
}
bool HugeInteger::isZero() const
{
	for (int i = 0; i < 40; i++)
	{
		if (integer[i] != 0)
		{
			return false;
		}
	}
	return true;
}
// is zero 

//补充
// multiply operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::operator*(const HugeInteger& huge_int) const
{
	if (huge_int.isZero() || isZero())
	{
		HugeInteger answer(0);
		return answer;
	}
	HugeInteger answer(0);
	for (int i = 0; i < 40; i++)
	{
		if (huge_int.integer[i] == 0)
		{
			continue;
		}
		int result = 0;
		for (int j = 0; j < 40; j++)
		{
			if (i + j >= 40)
				break;
			result = (huge_int.integer[i] * integer[j]);
			answer.integer[i + j + 1] += (result + answer.integer[i + j]) / 10;
			answer.integer[i + j] = (result + answer.integer[i + j]) % 10;
		}
	}
	return answer;
}
// multiply operator; HugeInteger - int 
HugeInteger HugeInteger::operator*(int a) const
{
	HugeInteger huge_int(a);
	return *this*huge_int;
}
// multiply operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::operator*(const char* ptr) const
{
	HugeInteger huge_int(ptr);
	return *this*huge_int;
}


// divide operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::operator/(const HugeInteger& huge_int) const
{
	if (huge_int.isZero())
	{
		std::cout << "错误";
		HugeInteger error_answer(0);
		return error_answer;
	}
	if (huge_int>*this)
	{
		HugeInteger answer(0);
		return answer;
	}
	//	HugeInteger temp(*this);
	//HugeInteger answer(0);	
	//方法一
	//while(!temp.isLessThan(huge_int))
	//{
	//	temp = temp.subtract(huge_int);
	//	answer=answer.add(1);
	//}
	//return answer;
	//方法二
	HugeInteger answer(0);
	HugeInteger temp(0);
	for (int i = 39; i >= 0; i--)
	{
		temp = temp*10+integer[i];
		if (temp<huge_int)
		{
			answer.integer[i] = 0;
		}
		else
		{
			while (temp>=huge_int)
			{
				temp = temp-huge_int;
				answer.integer[i] += 1;
			}
		}
	}
	return answer;
}
// divide operator; HugeInteger - int 
HugeInteger HugeInteger::operator/(int a) const
{
	HugeInteger huge_int(a);
	return *this/huge_int;
}
// divide operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::operator/(const char* ptr) const
{
	HugeInteger huge_int(ptr);
	return *this / huge_int;
}

// modulus operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::operator%(const HugeInteger& huge_int) const
{
	if (huge_int.isZero())
	{
		std::cout << "错误";
		return *this;
	}
	if (huge_int>*this)
	{
		return *this;
	}
	HugeInteger temp(0);
	for (int i = 39; i >= 0; i--)
	{
		temp = temp*10+integer[i];
		while (temp>=huge_int)
		{
			temp = temp-huge_int;
		}

	}
	return temp;
}
// modulus operator; HugeInteger - int 
HugeInteger HugeInteger::operator%(int a) const
{
	HugeInteger huge_int(a);
	return *this % huge_int;
}
// modulus operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::operator%(const char* ptr) const
{
	HugeInteger huge_int(ptr);
	return *this % huge_int;
}
int HugeInteger::getLength() const
{
	int i = 39;
	for (; i >= 0; i--)
	{
		if (integer[i] != 0)
			break;
	}
	if (i < 0)
	{
		return 0;
	}
	else
		return i + 1;
}
std::ostream& operator<<(std::ostream& out, const HugeInteger& temp)
{
	int i = temp.getLength()-1;
	for (; i >= 0; --i)
	{
		out << temp.integer[i];
	}

	return out;
}
std::istream& operator>>(std::istream& in, HugeInteger& temp)
{
	int i = temp.getLength();
	for (; i >= 0; --i)
	{
		in >> std::setw(1) >> temp.integer[i];
	}

	return in;
}
HugeInteger& HugeInteger::operator+=(const HugeInteger& temp)
{
	*this = *this + temp;
	return *this;
}