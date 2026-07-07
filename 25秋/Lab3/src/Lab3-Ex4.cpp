// Lab3-Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	using namespace std;
	int mouth = 1;
	for (;mouth <= 12; mouth++ )
	{
		switch (mouth)
		{
		case 1:cout << "On the first day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 2:cout << "On the second day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 3:cout << "On the third day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 4:cout << "On the fourth day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 5:cout << "On the fifth day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 6:cout << "On the sixth day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 7:cout << "On the seventh day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 8:cout << "On the eighth day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 9:cout << "On the ninth day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 10:cout << "On the tenth day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 11:cout << "On the eleventh day of Christmas" << endl << "My true love bring to me" << endl;break;
		case 12:cout << "On the Twelve day of Christmas" << endl << "My true love bring to me" << endl;break;
		}
		switch (mouth)
		{
		case 12:cout << "Twelve candy apples" << endl;
		case 11:cout << "Eleven Lords a Leaping" << endl;
		case 10:cout << "Ten ladies dancing" << endl;
		case 9:cout << "Nine pipers Piping" << endl;
		case 8:cout << "Eight maids a - milking" << endl;
		case 7:cout << "Seven swans a - swimming" << endl;
		case 6:cout << "Six geese a - laying" << endl;
		case 5:cout << "Five golden Rings" << endl;
		case 4:cout << "Four calling birds" << endl;
		case 3:cout << "Three French hens" << endl;
		case 2:cout << "Two turtle doves" << endl;
		case 1:cout << "And a partridge in a pear tree" << endl << endl;
		}
	}
}

