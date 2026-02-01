#define _CRT_SECURE_NO_WARNINGS
//#include<assert.h>
//#include<stdio.h>
//void* my_memmove(void* dest, void* sou, int sum)
//{
//	void* s1 = dest;
//	assert(dest && sou);
//	if (dest < sou)
//	{
//		while (sum--)
//		{
//			*(char*)dest = *(char*)sou;
//			((char*)dest)++;
//			((char*)sou)++;
//		}
//	}
//	else
//	{
//		while (sum--)
//		{
//			*((char*)dest + sum) = *((char*)sou + sum);
//		}
//	}
//	return dest;
//}
//int main()
//{
//	int arr1[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	char* ddd = (char*)my_memmove(arr1 + 5, arr1 + 2, sizeof(arr1[0]) * 5);
//	printf("%p", ddd);
//	int a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		printf("%d ", arr1[a]);
//	}
//	return 0;
//}
//#include<stdlib.h>
//#include<string.h>
//int main()
//{
//	int arr[5] = { 1214,3213,2244,8593,9843 };
//	memset(arr, 0x4625, 20);
//	int a = 0;
//	for (a = 0; a < 5; a++)
//	{
//		printf("%x ", arr[a]);
//	}
//	return 0;
//}
#include<stdio.h>
#include<assert.h>
//int my_strlen(const char* p)
//{
//	assert(p);
//	int sum = 0;
//	const char* p1 = p;
//	while (*p1)
//	{
//		p1++;
//		sum++;
//	}
//	return sum;
//}
//int main()
//{
//	char* p = "abcdef";
//	int ret = my_strlen(p);
//	printf("%d", ret);
//}
//int my_strlen(const char* p1)
//{
//	const char* p2 = p1;
//	while (*p2)
//	{
//		p2++;
//	}
//	return p2 - p1;
//}
//int main()
//{
//	char* p1 = "abcdef";
//	int a = my_strlen(p1);
//	printf("%d ", a);
//	return 0;
//}
//int my_strlen(const char* p)
//{
//	if (*p == '\0')
//	{
//		return 0;
//	}
//	else
//	{
//		return 1 + my_strlen(p + 1);
//	}
//}
//int main()
//{
//	char* p = "abcdefadaddadada";   
//	int a = my_strlen(p);
//	printf("%d ", a);
//	return 0;
//}
//char* my_strcpy(char* dest, const char* sou)
//{
//	assert(dest && sou);
//	char* p1 = dest;
//	while (*dest++ = *sou++)
//	{
//		;
//	}
//	return p1;
//}
//int main()
//{
//	char arr1[10] = { "abcdef"};
//	char arr2[5] = { "asd" };
//	char* p = my_strcpy(arr1, arr2);
//	printf("%s", p);
//	return 0;
//}
//char* my_strcat(char* dest, const char* sou)
//{
//	char* ret = dest;
//	assert(dest && sou);
//	while (*(++dest))
//	{
//		;
//	}
//	while ((*dest++ = *sou++))
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[20] = {"abcffff"};
//	char arr2[5] = {"edf"};
//	char * p1 = my_strcat(arr1, arr2);
//	printf("%s", p1);
//	return 0;
//}
//char* my_strcmp(char* arr1,char* arr2)
//{
//	assert(arr1 && arr2);
//	char* cur = arr1;
//	char* p1 = arr1;
//	char* p2 = arr2;
//	while(*cur)
//	{
//		p1 = cur;
//		p2 = arr2;
//		while (*p1 == *p2 && *p2 != '\0')
//		{
//			p2++;
//			p1++;
//		}
//		if (*p2 == '\0')
//		{
//			return cur;
//		}
//		cur++;
//	}
//	return NULL;
//}
//int my_strcmp(const char* arr1, const char* arr2)
//{
//	int count = 0;
//	assert(arr1 && arr2);
//	if (*arr1 == '\0')
//	{
//		return 0;
//	}
//	while(*arr1 == *arr2)
//	{
//		arr1++;
//		arr2++;
//	}
//	return *arr1 - *arr2;
//}
//int main()
//{
//	char* arr1 = { "decdef" };
//	char* arr2 = { "deb" };
//	int a = my_strcmp(arr1, arr2);
//	printf("%d ", a);
// 	return 0;
//}
//char* my_strstr(const char* str1, const char* str2)
//{
//	assert(str1 && str2);
//	char* ret = str1;
//	char* cur = str1;
//	char* p1 = str1;
//	char* p2 = str2;
//	while (*cur)
//	{
//		p1 = cur;
//		p2 = str2;
//		while (*p1 == *p2 && *p2 != '\0')
//		{
//			p1++;
//			p2++;
//		}
//		if (*p2 == '\0')
//		{
//			return cur;
//		}
//		cur++;
//	}
//	return NULL;
//}
//int main()
//{
//	char* p1 = "abcdefg";
//	char* p2 = "cde";
//	char * ret = my_strstr(p1, p2);
//	if (ret == NULL)
//	{
//		printf("Not find");
//	}
//	else
//	{
//		printf("%p\n", ret);
//		printf("%s", ret);
//	}
//}
int main()
{

	return 0;
}