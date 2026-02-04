#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	/*int c = 0;
//	while (1)
//	{
//		if (c / 2 == 1)
//		{
//			break;
//		}
//		c = a;
//		c >>= 1;
//		if (c == 0)
//		{
//			break;
//		}
//	}
//	if (c / 2 == 1)
//	{
//		printf("-1");
//	}
//	else if(c / 2 == 0)
//	{
//		printf("%d", a);
//	}
//	return 0;
//}*/
//int main()
//{
//	int c = 0;
//	scanf("%d", &c);
//	int a = c;
//	while(1)
//	{
//		if ((a & (a - 1)) == 0)
//		{
//			printf("%d", c);
//			break;
//		}
//		else  
//			    
//		{
//			break;
//		}
//	}
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d", &a, &b);
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("%d %d", a, b);
//	return 0;
//}
//
//int main()
//{
//	int a = 0;
//	int b = 1;
//	int count = 0;
//	scanf("%d", &a);
//	int c = a;
//	while (1)
//	{
//		if ((a & b) == 1)
//		{
//			count++;
//		}
//		a >>= 1;
//		if (a == 0)
//		{
//			break;
//		}
//	}
//	printf("%d", count);
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int count = 0;
//	while (1)
//	{
//		a = a & (a - 1);
//		count++;
//		if (a == 0)
//		{
//			break;
//		}
//	}
//	printf("%d", count);
//}
//int main()
//{
//	unsigned int a = -8;
//	
//	printf("%d", a);
//	return 0;
//}
//int main()
//{
//	unsigned int a = 0;
//	int count = 0;
//	scanf("%d", &a);
//	while (1)
//	{
//		if (a % 2 == 1)
//		{
//			count++;
//		}
//		a /= 2;
//		if (a == 0)
//		{
//			break;
//		}
//	}
//	printf("%d", count);
//	return 0;
//}
//int main()
//{
//	int a = 1;
//	int b = 0;
//	scanf("%d%d", &a, &b);
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("%d %d", a, b);
//	return 0;
//}
int main()
{
	long int a = 1;
	unsigned int b = -2;
	long int c = a + b;
	printf("%ld", c);
	printf("%d",c);

	return 0;
}