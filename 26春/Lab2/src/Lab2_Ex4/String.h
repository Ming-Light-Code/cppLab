#ifndef STRING_H 
#define STRING_H 
#include <iostream> 
using namespace std;

class String
{
	friend ostream& operator<<(ostream& output, const String& s);
public:
	String(const char* = ""); // default/conversion constructor 
	String(const String&); // copy constructor 
	~String(); // destructor 
	const String& operator=(const String&);
	String operator+(const String&) const;
private:
	char* sPtr; // pointer to start of string 
	int length; // string length 
}; //end class String 

#endif 

