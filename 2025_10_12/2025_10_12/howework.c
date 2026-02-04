#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int FibSepuence(int n)
//{
//	int sum = 1;
//	if (n <= 2)
//	{
//		return 1;
//	}
//	else
//	{
//		sum = FibSepuence(n - 1) + FibSepuence(n - 2);
//		return sum;
//	}
//}
//int main()
//{
//	int count = 0;
//	scanf("%d", &count);
//	int ret = FibSepuence(count);
//	printf("%d", ret);
//	return 0;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	int count = 1;
//	while (n - 2)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	printf("%d", c);
//	return 0;
//}
//int Pow(int found, int cal)
//{
//	if (cal == 2)
//	{
//		return found* found;
//	}
//	else
//	{
//		return Pow(found,cal - 1) * found;
//	}
//}
//int main()
//{
//	int found = 0;
//	int cal = 0;
//	printf("1.foundation,2.calculate.\n");
//	scanf("%d%d", &found, &cal);
//	int sum = Pow(found, cal);
//	printf("%d", sum);
//	return 0;
//}
//int DiGitSum(int a)
//{
//	if (a / 10 == 0)
//	{
//		return a;
//	}
//	else
//	{
//		int b = a % 10;
//		return DiGitSum(a / 10) + b;
//	}
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int b = DiGitSum(a);
//	printf("%d", b);
//	return 0;
//}
// 
//int Factorial(int a)
//{
//	if (a == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		return a * Factorial(a - 1);
//	}
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int b = Factorial(a);
//	printf("%d", b);
//	return 0;
////}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int b = 0;
//	int c = 1;
//	int sum = 0;
//	for (b = 1; b <= a; b++)
//	{
//		c *= b;
//	}
//	printf("%d", c);
//	return 0;
//}
//void Print(int a)
//{
//	if (a / 10 == 0)
//	{
//		printf("%d ", a);
//	}
//	else
//	{
//		Print(a / 10);
//		printf("%d ", a % 10);
//	}
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	Print(a);
//	return 0;
//}
//void halota(int num,char head,char mid,char last)
//{
//	if (num == 1)
//	{
//		printf("%c -> %c\n",head,last);
//	}
//	else
//	{
//		halota(num - 1, head, last, mid);
//		printf("%c -> %c\n",head,last);
//		halota(num - 1, mid, head, last);
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	halota(n,'a', 'b', 'c');
//	return 0;
//}
int Add(int a, int b)
{
	return a + b;
}
int main()
{
	int a = 0;
	int b = 0;
	int c = 0;
	c = Add(a, b);
	printf("%d", c);
	return 0;
}