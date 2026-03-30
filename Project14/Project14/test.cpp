#define _CRT_SECURE_NO_WARNINGS
#include"_map.h"
#include<iostream>
using namespace std;
int main()
{
	bit::map<int, int> m;
	m.insert(make_pair(1,1));

	return 0;
}