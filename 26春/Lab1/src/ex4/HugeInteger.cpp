#include "HugeInteger.h"
#include <iostream>
#include <cstring>

HugeInteger::HugeInteger(int a)
{
	for (int i = 0; i < 40; i++)
	{
		integer[i] = a % 10 ;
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
HugeInteger HugeInteger::add(const HugeInteger& huge_int) const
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
HugeInteger HugeInteger::add(int a) const
{ 
	HugeInteger new_int(0);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] = a % 10 + integer[i] + plus;
		a = a / 10;
		if (new_int.integer[i] > 9)
		{
			new_int.integer[i]= new_int.integer[i] % 10;
			plus = 1;
		}
		else
			plus = 0;
	}
	return new_int;
}
// addition operator; 
// HugeInteger + string that represents large integer value 
HugeInteger HugeInteger::add(const char* ptr) const
{
	HugeInteger new_int(ptr);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] =new_int.integer[i] + integer[i] + plus;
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
HugeInteger HugeInteger::subtract(const HugeInteger& huge_int) const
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
HugeInteger HugeInteger::subtract(int a)const
{
	HugeInteger new_int(0);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] =  integer[i] - a % 10 + plus;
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
HugeInteger HugeInteger::subtract(const char* ptr) const
{
	HugeInteger new_int(ptr);
	int plus = 0;
	for (int i = 0; i < 40; i++)
	{
		new_int.integer[i] =  integer[i]- new_int.integer[i]+ plus;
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

bool HugeInteger::isEqualTo(const HugeInteger& huge_int) const
{
	for (int i = 0; i < 40; i++)
	{
		if (huge_int.integer[i]!=integer[i])
		{
			return false;
		}
	}
	return true;
}
bool HugeInteger::isNotEqualTo(const HugeInteger& huge_int) const
{
	if (isEqualTo(huge_int))
		return false;
	else
		return true;
}
bool HugeInteger::isGreaterThan(const HugeInteger& huge_int) const
{
	for (int i = 39; i >=0; i--)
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
bool HugeInteger::isLessThan(const HugeInteger& huge_int) const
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
bool HugeInteger::isGreaterThanOrEqualTo(const HugeInteger& huge_int) const
{
	if (isLessThan(huge_int))
		return false;
	else
		return true; 
}
bool HugeInteger::isLessThanOrEqualTo(const HugeInteger& huge_int) const
{
	if (isGreaterThan(huge_int))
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
void HugeInteger::input(const char* ptr)
{
	HugeInteger temp(ptr);
	for (int i = 0; i < 40; ++i)
	{
		integer[i] = temp.integer[i];
	}
}
// input 
void HugeInteger::output() const
{
	int i = 39;
	for (; i >= 0; i--)
	{
		if (integer[i] != 0)
			break;
	}
	if (i < 0)
	{
		std::cout << "0";
		return;
	}
	for (; i >= 0; i--)
	{
		std::cout << integer[i];
	}
}// output 

//补充
// multiply operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::multiply(const HugeInteger& huge_int) const
{
	if (huge_int.isZero()||isZero())
	{
		HugeInteger answer(0);
		return answer;
	}
	HugeInteger answer(0);
	for (int i=0; i <40; i++)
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
			result=(huge_int.integer[i] * integer[j]);
			answer.integer[i + j + 1] += (result + answer.integer[i + j]) / 10;
			answer.integer[i + j] = (result + answer.integer[i + j]) % 10;		
		}
	}
	return answer;
}
// multiply operator; HugeInteger - int 
HugeInteger HugeInteger::multiply(int a) const
{
	HugeInteger huge_int(a);
	return multiply(huge_int);
}
// multiply operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::multiply(const char* ptr) const
{
	HugeInteger huge_int(ptr);
	return multiply(huge_int);
}


// divide operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::divide(const HugeInteger& huge_int) const
{
	if (huge_int.isZero())
	{
		std::cout << "错误";
		HugeInteger error_answer(0);
		return error_answer;
	}
	if (huge_int.isGreaterThan(*this))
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
		temp = temp.multiply(10).add(integer[i]);
		if (temp.isLessThan(huge_int))
		{
			answer.integer[i] = 0;
		}
		else
		{
			while(!temp.isLessThan(huge_int))
			{
				temp = temp.subtract(huge_int);
				answer.integer[i] += 1;
			}
		}
	}
	return answer;
}
// divide operator; HugeInteger - int 
HugeInteger HugeInteger::divide(int a) const
{
	HugeInteger huge_int(a);
	return divide(huge_int);
}
// divide operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::divide(const char* ptr) const
{
	HugeInteger huge_int(ptr);
	return divide(huge_int);
}

// modulus operator; HugeInteger - HugeInteger 
HugeInteger HugeInteger::modulus(const HugeInteger& huge_int) const
{
	if (huge_int.isZero())
	{
		std::cout << "错误";
		return *this;
	}
	if (huge_int.isGreaterThan(*this))
	{
		return *this;
	}
	HugeInteger temp(0);
	for (int i = 39; i >= 0; i--)
	{
		temp = temp.multiply(10).add(integer[i]);
			while (!temp.isLessThan(huge_int))
			{
				temp = temp.subtract(huge_int);
			}

	}
	return temp;
}
// modulus operator; HugeInteger - int 
HugeInteger HugeInteger::modulus(int a) const
{
	HugeInteger huge_int(a);
	return modulus(huge_int);
}
// modulus operator; 
// HugeInteger - string that represents large integer value 
HugeInteger HugeInteger::modulus(const char* ptr) const
{
	HugeInteger huge_int(ptr);
	return modulus(huge_int);
}