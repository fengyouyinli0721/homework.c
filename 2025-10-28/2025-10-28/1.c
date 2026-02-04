#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int judge()
//{
//	int a = 1;
//	return *((char*)&a);
//}
//int main()
//{
//	int a = judge();
//	if (a == 0)
//	{
//		printf("大端");
//	}
//	else
//	{
//		printf("小端");
//	}
//	return 0;
//}
//#include<stdlib.h>
#include<assert.h>
//int my_atoi(const char* p1)
//{
//	assert(p1);
//	int  a = 0;
//	if (*p1 < '0' || *p1 > '9')
//	{
//		return 0;
//	}
//	do
//	{
//		a += (*p1 - 48);
//		p1++;
//		if (*p1 >= '0' && *p1 <= '9')
//		{
//			a *= 10;
//		}
//	} while (*p1 >= '0' && *p1 <= '9');
//		return a;
//}
//int main()
//{
//	char arr[10] = { "a5765hda" };
//	int a = my_atoi(arr);
//	printf("%d", a);
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	return 0;
//}
//int main()
//{
//	float a = 0.4554f;
//	printf("%f", a);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	char a = -1;
//	signed char b = -1;
//	unsigned char c = -1;
//	printf("a=%d,b=%d,c=%d", a, b, c);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	char a = 128;
//	printf("%u\n", a);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	char a = 128;
//	printf("%u\n", a);
//	return 0;
//}
//#include <stdio.h>
//unsigned char i = 0;
//int main()
//{
//	for (i = 0; i <= 255; i++)
//	{
//		printf("hello world\n");
//	}
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	unsigned int i = 0;
//	for (i = 9; i >= 0; i--)
//	{
//		printf("%u\n", i);
//	}
//	return 0;
//}
//#include <stdio.h>
////X86环境 ⼩端字节序
//int main()
//{
//	int a[4] = { 1, 2, 3, 4 };
//	int* ptr1 = (int*)(&a + 1);
//	int* ptr2 = (int*)((int)a + 1);
//	printf("%0x,%0x", ptr1[-1], *ptr2);
//	return 0;
//}
#include <stdio.h>
int main()
{
	int n = 9;
	float* pFloat = (float*)&n;
	printf("n的值为：%d\n", n);
	printf("*pFloat的值为：%f\n", *pFloat);
	*pFloat = 9.0;
	printf("n的值为：%d\n", n);
	printf("*pFloat的值为：%f\n", *pFloat);
	return 0;
}