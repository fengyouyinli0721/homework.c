#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//#define MAX 1000
//#define CASE break;\
//case
//int main()
//{
//	printf("%d\n", MAX);
//	int a = 0;
//	scanf("%d", &a);
//	switch (a)
//	{
//	case 1:
//		printf("galgame1");
//		CASE 2:
//		printf("galgame2");
//		CASE 3:
//		printf("galgame3");
//	}
//	return 0;
//}


//#define ADD(a,b) ((a) + (b))
//#define MUL(a,b) a * b
//
//int  main()
//{
//	int a = 10;
//	int b = 20;
//	printf("%d", 5 * ADD(a + 1, b + 1));
//	//we possibly think is 160
//	//but turly is 76
//	//so we need to add a ()
//
//	return 0;
//}
//#define MAX(a, b) ( (a) > (b) ? (a) : (b) )
//int main()
//{
//	/*int x = 5;
//	int y = 8;
//	int z = MAX(x++, y++);
//	printf("x=%d y=%d z=%d\n", x, y, z); */
//	//6 10 9 is true digital but we usually think 6 9 9 is the ture think why.
//	//the real code is
//	// int z = ((x++) > (y++) ? (x++) : (y++))
//	//for > x++ and y++ all will +1 but due to false into y++,y++ also will + 1,make y += 1
//		return 0;
//}
//#define PRINT(a,format) printf(#a " the value is "format"\n",a) 
//#define PRINT2(a,format) printf("a ""the value is "format"\n",a)
//int main()
//{
//	int b = 10;
//	PRINT2(b,"%d");//a will view as string
//	PRINT(b,"%d");//#a will be switch b and make it be a string
//	return 0;
//}
//#define GENERIC_MAX(type) \
//type type##_max(type x, type y)\
//{ \
//return (x>y?x:y); \
//}//such like the return value parameter type or function name unlike can use it.
//GENERIC_MAX(int);
//GENERIC_MAX(float);
////Create two function int_max and float_max
//int main()
//{
//	int a = 10;
//	int b = 20;
//	float c = 10.0f;
//	float d = 20.0f;
//	int e = int_max(a, b);
//	printf("%d", e);
//	float f = float_max(c, d);
//	printf("%f", f);
//	return 0;
//}
//#define __DEBUG__
//int main()
//{
//#if 6 < 7
//	printf("galgame ");
//	//do not use #endif in this position
//#elif 7 > 8
//	printf("galgalgame");
//#elif 9 > 8
//	printf("galgalgame");
//	//even there is true but this code just will one road
//#endif//stop sign,beside this range code is the be controled codes
//	printf("love");
//	return 0;
//}
//#define MAX
//int main()
//{
//#ifndef MAX
//	printf("galgame ");
//#endif
//	printf("love");
//	return 0;
//}

struct S
{
	int a;
	char b;
	int c;
};//now we create a struct
int main()
{
	int arr[3] = { 0 };
	struct S* p = (struct S*)(&arr[0]);
	//Although it is array p just view it by its type
	//so in it sight,he is pointing to a struct.
	p->a = 10;
	printf("%d", arr[0]);
	//or
	struct S* y = &(((struct S*)0)->c);
	printf("%d", (size_t)y);
	return 0;
}