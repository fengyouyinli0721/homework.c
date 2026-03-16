#define _CRT_SECURE_NO_WARNINGS
#include"list.h"
int main()
{
	bit::list<int> it;
	it.push_back(1);
	bit::list<int>::iterator ti = it.begin();
	*ti = 2;
	return 0;
}