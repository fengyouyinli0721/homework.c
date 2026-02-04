#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//#define OFFSET(stru,n) ((int)(&n) - (int)(&stru))
//struct S
//{
//	int a;
//	char b;
//	int c;
//	char r;
//}s;
//int main()
//{
//	int d = OFFSET(s,s.r);
//	printf("%d", d);
//	return 0;
//}//让address转为数值

//#define SWAP(n) ~n
//int main()
//{
//	int a = 0;
//	int c = SWAP(a);
//	printf("%d", c);
//}
#include<stdio.h>
//struct S
//{
//	int a;
//	char b;
//	int c;
//};
//int main()
//{
//	char g[3] = { 0 };
//	struct S* pf = (struct S*)&g[0];
//	int i = (int)(&(pf->c));
//	printf("%p", i);
//	return 0;
//}
//#define OFFSET(structtype,n) (int)(&(((structtype*)0)->n))
#include <stdio.h>
#define SWAP(n) (((n & 0x55555555) << 1) | ((n & 0xaaaaaaaa) >> 1))
int main()
{
	int a = 5;
	a = SWAP(a);
	printf("%d", a);
	return 0;
}