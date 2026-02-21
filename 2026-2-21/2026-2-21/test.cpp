#define _CRT_SECURE_NO_WARNINGS
#include"data.h"
int main()
{
	Date d1(2021, 11, 20);
	Date d2(2023, 1, 23);
	d1++;
	d1.print();
	return 0;
}
