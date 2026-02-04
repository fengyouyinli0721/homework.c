#define _CRT_SECURE_NO_WARNINGS
//#include<stdlib.h>
//int main()
//{
//	int* str = (int*)calloc(5,sizeof(int));
//	if (str == NULL)
//	{
//		perror(calloc);
//		return 1;
//	}
//	for (int a = 0; a < 5; a++)
//	{
//		str[a] = a + 1;
//	}
//	int* p = (int*)realloc(str, 20000);
//	if (p != NULL)
//		str = p;
//	for (int b = 5; b < 10; b++)
//	{
//		str[b] = b + 1;
//	}
//	free(str);
//	str = NULL;
//	return 0;
//}
//int main()
//{
//	int(*arr) [5] = (int(*) [5])malloc(15 * sizeof(int));
//	for (int a = 0; a < 3; a++)
//	{
//		for (int b = 0; b < 5; b++)
//		{
//			arr[a][b] = b + 1;
//		}
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//struct aaa
//{
//	char name;
//	union 
//	{
//		struct 
//		{
//			char young_girl;
//		}attribute1;
//		struct
//		{
//			char loli;
//		}attribute2;
//		struct
//		{
//			char loli;
//		}attribute3;
//	}plan;
//};
//int main()
//{
//	struct aaa galgame1;
//	galgame1.name = 'a';
//	galgame1.plan.attribute1.young_girl = 'a';
//	cout << galgame1.name << ' '  << galgame1.plan.attribute1.young_girl;
//	return 0;
//}
//#include<stdio.h>
//enum
//{
//	A,
//B,
//C
//};//not initialize artificially will initialize from 0 to last member
//enum
//{
//	D = 10,//initialize the next not initialize member 
//	//will this member value + 1 to the next member
//	E,
//	F,// D == 10,E == 11,F == 12
//	G = 20,
//	R,//R == 21
//	U,//U == 22
//	O//O == 23
//};
//int main()
//{
//	printf("%d %d %d\n",A,B,C);
//	printf("%d %d %d %d %d %d %d", D, E, F, G, R, U, O);
//	return 0;
//}
#include<stdlib.h>
#include<stdio.h>
//int main() 
//{//using cast to confrom you think.
//	int* ptr = (int*)calloc(5 , sizeof(int));
//	if (ptr == NULL)//judge if malloc fail or success;
//	{
//		perror("calloc");
//		return 1;
//	}
//	for (int a = 0; a < 5; a++)
//	{
//		ptr[a] = a + 1;
//	}
//	for (int a = 0; a < 5; a++)
//	{
//		printf("%d ", ptr[a]);
//	}
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}


//int main()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	for (int a = 0; a < 5; a++)
//	{
//		p[a] = a + 1;
//	}
//	int* ptr = (int*)realloc(p,(size_t)20000);
//	if (ptr != NULL)//in case realloc fail to make 
//		//the initial memory address and digital disappear.
//	{
//		p = ptr;
//	}
//	for (int b = 5; b < 10; b++)
//	{
//		p[b] = b + 1;
//	}
//	free(p);
//	free(p);
//	return 0;
//}

#include<stdlib.h>
#include<string.h>
#include<stdio.h>
//void GetMemory(char** p)
//{
//	*p = (char*)malloc((size_t)100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str);
//	strcpy(str, "hello world");
//	printf(str);
//}
//
//int main()
//{
//	Test();
//	return 0;
//}
//struct S
//{
//	int n;
//	int arr[];
//};
//int main()
//{
//	int a = 0;
//	struct S* ptr = (struct S*)malloc(sizeof(struct S) + 5*sizeof(int));
//	ptr->n = 10;
//	for (int a = 0; a < 5; a++)
//	{
//		ptr->arr[a] = a + 1;
//	}
//	struct S* p = (struct S*)realloc(ptr,(sizeof(struct S) + 10 * sizeof(int)));
//	if (p != NULL)//using realloc to control the array size.
//		p = ptr;
//	for (int b = 5; b < 10; b++)
//	{
//		ptr->arr[b] = b + 1;
//	}
//	for (int c = 0; c < 10; c++)
//	{
//		printf("%d ", ptr->arr[c]);
//	}
//	return 0;
//}
//
//struct S
//{
//	int a;
//	int* arr;
//};
//int main()
//{
//	int a = 0;
//	struct S* p = (struct S*)malloc(sizeof(struct S));
//	p->arr = (int*)malloc(5 * sizeof(int));
//	for (int a = 0; a < 5; a++)
//	{
//		p->arr[a] = a + 1;
//	}
//	int * ptr = (int*)realloc(p->arr,10 * sizeof(int));
//	if (ptr != NULL)
//		p->arr = ptr;
//	for (int b = 5; b < 10; b++)
//	{
//		p->arr[b] = b + 1;
//	}
//	for (int c = 0; c < 10; c++)
//	{
//		printf("%d ",p->arr[c]);
//	}
//    return 0;
////}

int main()
{//we just should know malloc create successfully will return a address.
	int** arr = (int**)malloc(3 * sizeof(int*));
	//create three space to store 3 pointer.
	for (int a = 0; a < 3; a++)
	{
		arr[a] = (int*)malloc(5 * sizeof(int));
		//let all the pointer have it memory space.
		arr[a] = (int*)realloc(arr[a],10 * sizeof(int));
		//create a bigger memory space.
	}
	for (int a = 0; a < 3; a++)
	{
		for (int b = 0; b < 5; b++)
		{
			arr[a][b] = b + 1;
		}
	}
	for (int a = 0; a < 3; a++)
	{
		for (int b = 0; b < 5; b++)
		{
			printf("%d ", arr[a][b]);
		}
		printf("\n");
	}
	return 0;
}