#ifndef HUGEINTEGER_H 
#define HUGEINTEGER_H 

class HugeInteger
{
public:
	explicit HugeInteger(int = 0); // conversion/default constructor 
	explicit HugeInteger(const char*); // conversion constructor 

	// addition operator; HugeInteger + HugeInteger 
	HugeInteger add(const HugeInteger&) const;
	// addition operator; HugeInteger + int 
	HugeInteger add(int) const;
	// addition operator; 
	// HugeInteger + string that represents large integer value 
	HugeInteger add(const char*) const;

	// subtraction operator; HugeInteger - HugeInteger 
	HugeInteger subtract(const HugeInteger&) const;
	// subtraction operator; HugeInteger - int 
	HugeInteger subtract(int) const;
	// subtraction operator; 
	// HugeInteger - string that represents large integer value 
	HugeInteger subtract(const char*) const;

	// multiply operator; HugeInteger - HugeInteger 
	HugeInteger multiply(const HugeInteger&) const;
	// multiply operator; HugeInteger - int 
	HugeInteger multiply(int) const;
	// multiply operator; 
	// HugeInteger - string that represents large integer value 
	HugeInteger multiply(const char*) const;

	// divide operator; HugeInteger - HugeInteger 
	HugeInteger divide(const HugeInteger&) const;
	// divide operator; HugeInteger - int 
	HugeInteger divide(int) const;
	// divide operator; 
	// HugeInteger - string that represents large integer value 
	HugeInteger divide(const char*) const;

	// modulus operator; HugeInteger - HugeInteger 
	HugeInteger modulus(const HugeInteger&) const;
	// modulus operator; HugeInteger - int 
	HugeInteger modulus(int) const;
	// modulus operator; 
	// HugeInteger - string that represents large integer value 
	HugeInteger modulus(const char*) const;

	bool isEqualTo(const HugeInteger&) const;
	bool isNotEqualTo(const HugeInteger&) const;
	bool isGreaterThan(const HugeInteger&) const;
	bool isLessThan(const HugeInteger&) const;
	bool isGreaterThanOrEqualTo(const HugeInteger&) const;
	bool isLessThanOrEqualTo(const HugeInteger&) const;

	bool isZero() const; // is zero 
	void input(const char*); // input 
	void output() const; // output 
private: 
	int integer[40]; // 40 element array 
}; // end class HugeInteger 

#endif
