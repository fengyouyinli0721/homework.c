#define _CRT_SECURE_NO_WARNINGS
#include"date.h"
int main()
{
	Date d1(2026, 2, 12);
	Date d2(2027, 2, 26);
	d1.Print();
	d1 += 20002;
	d1.Print();
	cout << (d1 > d2) << endl;
	return 0;
}