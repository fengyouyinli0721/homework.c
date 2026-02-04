#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//union
//{
//	char a;
//	int b;
//}un;
//int main()
//{
//	un.b = 1;
//	int b = un.a;
//	if (b == 1)
//	{
//		printf("小端");
//	}
//	else
//	{
//		printf("大端");
//	}
//	return 0;
//}
//int main()
//{
//	int a = 23232;
//	printf("%d", a / 100);
//}
//#include <stdio.h>
//int getback(int num, int back)
//{
//    return num % (back * 10);
//}
//int getfront(int num, int front)
//{
//    return num / (front * 10);
//}
//int main()
//{
//    int a = 0;
//    for (a = 10000; a < 100000; a++)
//    {
//        int b = 0;
//        int sum = 0;
//        for (b = 1; b < 5; b++)
//        {
//            int c = getback(a, b);
//            int d = getfront(a, 5 - b);
//            sum += (c * d);
//        }
//        if (a == sum)
//        {
//            printf("%d ", a);
//        }
//    }
//    return 0;
//}
//#include <stdio.h>
//#include<math.h>
//int main()
//{
//    int a = 0;
//    for (a = 10000; a < 100000; a++)
//    {
//        int b = 0;
//        int sum = 0;
//        for (b = 1; b < 5; b++)
//        {
//            int c = a % (int)pow(10,b);
//            int d = a / (int)pow(10,b);
//            sum += (c * d);
//        }
//        if (a == sum)
//        {
//            printf("%d ", a);
//        }
//    }
//    return 0;
//}
//
//#include <stdio.h>
//int main()
//{
//    int a = 0;
//    scanf("%d", &a);
//    int arr[100] = { 0 };
//    int b = 0;
//    for (b = 0; b < a; b++)
//    {
//        scanf("%d ", &arr[b]);
//    }
//    int c = 0;
//    scanf("%d", &c);
//    int d = 0;
//    for (d = 0; d < b; d++)
//    {
//        if (arr[d] == c)
//        {
//            arr[d] = 0;
//        }
//    }
//    int e = 0;
//    for (e = 0; e < b; e++)
//    {
//        if (arr[e] != 0)
//        {
//            printf("%d ", arr[e]);
//        }
//    }
//    return 0;
//}
//typedef struct galgame
//{
//	char name[20];
//	int score;
//}Galgame,* pGalgame;
//
//int main()
//{
//	Galgame a1 = { "rewrite",10 };
//	Galgame a2 = { .score = 10,.name = "yinzike" };
//	return 0;
//}
//struct 
//{
//	int a;
//	int b;
//}s;
//int main()
//{
//	s.a = 1;
//	s.b = 2;
//	printf("%d %d", s.a, s.b);
//	return 0;
//}
//struct
//{
//	int book;
//	int  c;
//}a;
//struct
//{
//	int book;
//	int c;
//}*b;
//int main()
//	{
//	b = &a;
//		return 0;
//	}
//int main()
//{
//
//}
//typedef struct Node
//{
//	int a;
//	int b;
//}Node;//using typedef the rename is on the create
////variable place
//typedef struct Node Node //it is also ok
//typedef struct p
//{
//	int a;
//	int b;
//}P,*pp;//in this case,pp is the struct p pointer type
//pp also is struct p type.
//#pragma pack(1)//set a new alignmemt value
//struct p
//{
//	char a:2;//Only have 2 bit to save value
//	int b:6;//Only have 6 bit to save value
//}p;
//int main()
//{
//	printf("%zd", sizeof(p));
//	return 0;
//}
//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//printf("%d\n", sizeof(struct S1));
struct S2
{
	char c1;
	char c2;
	int i;
};

//练习3
//struct S3
//{
//	double d;
//	char c;
//	int i;
//};
////练习4-结构体嵌套问题
//struct S4
//{
//	char c1;
//	struct S3 s3;
//	double d;
//};
//int main()
//{
//	printf("%d\n", sizeof(struct S2));
//	printf("%d\n", sizeof(struct S3));
//	printf("%d\n", sizeof(struct S4));
//
//	return 0;
//}
//struct S
//{
//	char a : 3;
//	char b : 4;
//	char c : 5;
//	char d : 4;
//};
//int main()
//{
//	struct S s = { 0 };
//	s.a = 10;
//	s.b = 12;
//	s.c = 3;
//
//	s.d = 4;
//	return 0;
////}
int main()
{
	char a = 0;
	scanf("%c", &a);
	printf("%d", a);
	return 0;
}