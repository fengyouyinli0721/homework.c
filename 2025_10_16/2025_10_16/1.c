#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	int* p1 = &a;
//	int* p2 = &c;
//	printf("%zd", p2 - p1);
//	return 0;
//}
//int main()
//{
//	int arr1[10] = { 0 };
//	int arr2[5] = { 0 };
//	printf("%zd ", &arr2[3] - &arr1[3]);
//	return 0;
//}
int My_Strlen(char* arr)
{
	if (*arr == '\0')
	{
		return 0;
	}
	else
	{
		return  My_Strlen(arr + 1) + 1;;
	}
	
}
int main()
{
	char arr[10] = "abcdefgh";
	int count = 0;
	int ch = My_Strlen(arr);
	printf("%d",ch);
	return 0;
}