#include "String.h"

ostream& operator<<(ostream& output, const String& s)
{
	output << s.sPtr;
	return output;
}

String::String(const char* str) // default/conversion constructor 
{
	int leng = 0;
	while (str[leng] != '\0')
	{
		++leng;
	}
	length = leng;
	sPtr= new char[leng + 1];
	for (int i = 0; i < leng; i++)
	{
		sPtr[i] = str[i];
	}
	sPtr[length] = '\0';
}
String::String(const String& temp) // copy constructor 
{
	length = temp.length;
	sPtr = new char[length + 1];
	for (int i = 0; i < length; i++)
	{
		sPtr[i] = temp.sPtr[i];
	}
	sPtr[length] = '\0';
}
String::~String()
{
	delete[] sPtr;
}// destructor 
const String& String::operator=(const String& temp )
{
	if (this != &temp) {              
		delete[] sPtr;
		length = temp.length;
		sPtr = new char[length + 1];
		for (int i = 0; i < length; i++)
		{
			sPtr[i] = temp.sPtr[i];
		}
		sPtr[length] = '\0';
	}
	return *this;
}
String String::operator+(const String& temp) const
{
	String newstr;
	delete[] newstr.sPtr;
	newstr.length = temp.length+this->length;
	char* new_str = new char[newstr.length + 1];
	int i = 0;
	for (; i < length; i++)
	{
		new_str[i] = this->sPtr[i];
	}
	for (; i < newstr.length; i++)
	{
		new_str[i] = temp.sPtr[i];
	}
	newstr.sPtr[newstr.length] = '\0';
	newstr.sPtr = new_str;
	return newstr;
}
