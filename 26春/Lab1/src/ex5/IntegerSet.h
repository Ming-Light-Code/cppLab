#ifndef INTEGERSET_H
#define INTEGERSET_H

class IntegerSet
{
public:
	/*1. 填写默认缺省构造函数原型*/
	explicit IntegerSet(int = 0);

	/*2. 填写带参构造函数原型*/
	explicit IntegerSet(const int*, int);

	void inputSet();									//由用户输入集合的所有元素
	IntegerSet unionOfSets(const IntegerSet&) const;	//返回与某集合的并集
	
	/*3. 填写intersectionOfSets函数原型*/
	IntegerSet intersectionOfSets(const IntegerSet&) const;

	void insertElement(int);							//集合中插入新整数k
	
	/*4. 填写deleteElement函数原型*/
	void deleteElement(int);

	void printSet() const;								//集合打印

	/*5. 填写isEqualTo函数原型*/
	bool isEqualTo(const IntegerSet&);
private:
	int a[101];
	
	/*6. 填写validEntry函数原型*/
	bool validEntry(int);

};

#endif
