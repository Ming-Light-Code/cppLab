// Lab4-Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>



using namespace std;
int printSquare(int side ,char fillCharacter)
{
	for (int counter1 = 1; counter1 <= side; counter1++)
	{
		for (int counter2 = 1; counter2 <= side; counter2++)
		{
			cout << fillCharacter;
		}
		cout <<endl;
	}
	return 0;
}
int main()
{
	int side;
	char fillCharacter;
	cout << "Please input the size of:";
	cin >> side;
	cout << "Please input the character filling the square:";
	cin >> fillCharacter;
	cout << endl << printSquare(side, fillCharacter);
}

