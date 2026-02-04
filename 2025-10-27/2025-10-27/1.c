#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
//char* my_strncpy(char* p1,const char* p2, int count)
//{
//	char* p3 = p1;
//	int a = strlen(p2);
//	int b = 0;
//	for (b = 0; b < a; b++)
//	{
//		*p1 = *p2;
//		p1++;
//		p2++;
//	}
//	for (b = a; b < count; b++)
//	{
//		*p1 = '\0';
//		p1++;
//	}
//	return p3;
//}
//int main()
//{
//	char p1[10] = {"abcdefg"};
//	char p2[9] = { "defg" };
//	char* ret = my_strncpy(p1,p2,7);
//	printf("%s ", ret);
//}
//#include<assert.h>
//char* my_strncat(char* p1, const char* p2, int count)
//{
//	assert(p1 && p2);
//	int a = strlen(p2);
//	char* c = p1;
//	if (count > a)
//	{
//		count = a;
//	}
//	int b = 0;
//	while (*p1)
//	{
//		p1++;
//	}
//	for (b = 0; b < count; b++)
//	{
//		*p1 = *p2;
//		p1++;
//		p2++;
//	}
//	*p1 = '\0';
//	return c;
//}
//int main()
//{
//	char p1[20] = { "galgame " };
//	char p2[8] = { "love" };
//	char* p3 = my_strncat(p1, p2, 3);
//	printf("%s ", p3);
//	return 0;
//}
//void* my_memcpy(void* p1, void* p2, char count)
//{
//	int a = 0;
//	void* p3 = p1;
//	for (a = 0; a < count; a++)
//	{
//		(*(char*)p1) = (*(char*)p2);
//		((char*)p1)++;
//		((char*)p2)++;
//	}
//	return p3;
//}
//int main()
//{
//	int arr1[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[5] = { 4,7,3,9,10 };
//	void* p1 = my_memcpy(arr1 + 3, arr1, 5 * sizeof(arr1[1]));
//	int a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		printf("%d ", *((int *)arr1 + a));
//	}
//	return 0;
//}
#include<assert.h>
//void* my_memmove(void* arr1, void* arr2, char count)
//{
//	assert(arr1 && arr2);
//	void* p1 = arr1;
//	if (arr1 < arr2)
//	{
//		char a = 0;
//		for (a = 0; a < count; a++)
//		{
//			*((char*)arr1) = *((char*)arr2);
//			arr1 = (char*)arr1 + 1;
//			arr2 = (char*)arr2 + 1;
//		}
//	}
//	else
//	{
//		int b = count;
//		arr1 = ((char* )arr1) + count - 1;
//		arr2 = ((char*)arr2) + count - 1;
//		for (b = count - 1; b > 0; b--)
//		{
//			*((char*)arr1) = *((char*)arr2);
//			arr1 = (char*)arr1 - 1;
//			arr2 = (char*)arr2 - 1;
// 		}
//	}
//	return p1;
//}
//int main()
//{
//	int arr1[10] = { 0x1234,0x2345,0x3456,0x4567,0x5678,0x7890,0x4577,0x2832,0x8482,0x8428 };
//	void* p1 = my_memmove(arr1 , arr1 + 5, 4 * sizeof(arr1[1]));
//	char a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		printf("%0x ", arr1[a]);
//	}
//	return  0;
//}
#include<ctype.h>
//int main()
//{
//	int arr[10] = { 1,'1','5','e',8,'9',4,5,3,'p' };
//	int a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		int b = isdigit(arr[a]);
//		printf("%d ", isdigit(arr[a]));
//	}
//	return 0;
//}
//int main()
//{
//	char* p = "adfsfsddda";
//	char* p1 = "kdsds";
//	if ((strlen(p1) - strlen(p)) > 0)
//	{
//		printf("0\n");
//	}
//	printf("%d", (strlen(p1) - strlen(p))/2);
//	return 0;
//}
////i/*nt my_strlen(char* arr)
//{
//	if (*arr == '\0')
//	{
//		return 0;
//	}
//	else
//	{
//		return 1 + my_strlen(arr + 1);
//	}
//}
//int main()
//{
//	char* arr=  "123445" ;
//	int a = my_strlen(arr);
//	printf("%d", a);
//	return 0;
//}*/
//char* my_strcpy(char* p1, char* p2)
//{
//	char* arr = p1;
//	while (*p1++ = *p2++)
//	{
//		;
//	}
//	return arr;
//		 }
//int main()
//{
//	char p1[7] = { "abcdef" };
//	char p2[4] = { 'a','i','s','j'};
//	char* arr = strcpy(p1 + 5, p1);
//	printf("%s ", p1);
//	return 0;
//}
//char* my_strcat(char* p1, char* p2)
//{
//	assert(p1 && p2);
//	char* p4 = p1;
//	while (*p1)
//	{
//		p1++;
//	}
//	while (*p1++ = *p2++)
//	{
//		printf("%s");
//	}
//	return p4;
//}
//int main()
//{
//	char p1[10] = { "ahdaa" };
//	char p2[5] = { "jdjs" };
//	char* p3 = my_strcat(p1,p1);
//	printf("%s", p3);
//	return 0;
//}
//int my_strcmp(char* arr1, char* arr2)
//{
//	char* p4 = arr1;
//	while (arr1 != '\0' && arr2 != '\0' && *arr1 == *arr2)
//	{
//		if (*arr1 == '\0')
//		{
//			return 0;
//		}
//		arr1++;
//		arr2++;
//	}
//	return *arr1 - *arr2;
//}
//int main()
//{
//	char arr1[10] = { "adsdd" };
//	char arr2[5] = { "ssk" };
//	int a  = my_strcmp(arr1,arr2);
//	printf("%d", a);
//	return 0;
//}
//char* my_strncpy(char* arr1, char* arr2,int count)
//{
//	int a = 0;
//	char* p1 = arr1;
//	int d = strlen(arr2);
//	if (d > count)
//	{
//		for (a = 0; a < count; a++)
//		{
//			*arr1++ = *arr2++;
//		}
//	}
//	else
//	{
//		for (a = 0; a < d; a++)
//		{
//			*arr1++ = *arr2++;
//		}
//		for (a = d; a < count; a++)
//		{
//			*arr1++ = *arr2++;
//		}
//	}
//	return p1;
//}
//int main()
//{
//	char arr1[100] = { "jdajkfkskfhfhsjkgdhfghdfgjknksklnvkdnkvnkfkshjabfkjasbfjkbsjkfasbtdityakfkjgfjasg" };
//	char arr2[30] = { "djahggkhhjfufdf" };
//	char* arr = my_strncpy(arr1,arr2,40);
//	printf("%s", arr1);
//	return 0;da - fe[;jfeflq ]
//char* my_strncat(char* arr1, char* arr2,int count)
//{
//	assert(arr1 && arr2);
//	char* p1 = arr1;
//	while (*arr1)
//	{
//		arr1++;
//	}
//	int a = 0;
//	int c = strlen(arr2);
//	if (strlen(arr2) > count)
//	{
//		for (a = 0; a < count; a++)
//		{
//			*arr1++ = *arr2++;
//		}
//		*arr1 = 0;
//	}
//	else
//	{
//		for (a = 0; a < c; a++)
//		{
//			*arr1++ = *arr2++;
//		}
//	}
//	return arr1;
//}
//int main()
//{
//	char arr1[20] = { "sndhaxxxx" };
//	char arr2[4] = { "jds" };
//	char* p1 = my_strncat(arr1, arr2,5);
//	printf("%s", arr1);
//	return 0;
//}
//int my_strncmp(char* arr1, char* arr2, int count)
//{
//	assert(arr1 && arr2);
//	int a = 0;
//	for (a = 0; a < count; a++)
//	{
//		if (*arr1 == *arr2)
//		{
//			arr1++;
//			arr2++;
//		}
//	}
//	if (*arr2 == '\0' && *arr1 == '\0')
//	{
//		return 0;
//	}
//	else
//	{
//		return *arr1 - *arr2;
//	}
//}
//int main()
//{
//	char* arr1 = { "akdka" };
//	char* arr2 = { "dsda" };
//	int a = my_strncmp(arr1, arr2, 3);
//	printf("%d", a);
//	return 0;
//}
//char* my_strstr(const char* arr1, const char* arr2)
//{
//	assert(arr1 && arr2);
//	char* p = arr1;
//	char* p1 = arr1;
//	char* cur = arr1;
//	char* p2 = arr2;
//	while (*cur)
//	{
//		char* p1 = cur;
//		char* p2 = arr2;
//		while (*p1 == *p2 && *p2 != '\0' && *p1 != '\0')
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
//	char arr1[30] = { "loving galgame" };
//	char arr2[10] = { "galgame" };
//	char* arr3 = my_strstr(arr1, arr2);
//	printf("%s", arr3);
//}
//int main()
//{
//	char arr1[100] = { "akdad,dias,dks@skfs.dsfhsq#dahd" };
//	char arr2[10] = { ",.@#" };
//	char* p1 = 0;
//	for (p1 = strtok(arr1, arr2);p1 != NULL; p1 = strtok(NULL,arr2))
//	{
//		printf("%s\n", p1);
//	}
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		printf("%s\n", strerror(a));
//	}
//	return 0;
//}
//char* my_memcpy(void* arr1, void* arr2,int count)
//{
//	assert(arr1 && arr2);
//	void* p1 = arr1;
//	while (count--)
//	{
//		*((char*)arr1) = *((char*)arr2);
//		(char*)arr1 = (char*)arr1 + 1;
//		(char*)arr2 = (char*)arr2 + 1;
//	}
//	return (char*)p1;
//}
//int main()
//{
//	int arr1[10] = { 0x3431,0x3312,0x1313,0x1324,0x3135,0x3136,0x3127,0x3128,0x2329,0x2321 };
//	int arr2[5] = { 0x2315,0x3216,0x1217,0x3128,0x2329 };
//	char* p1 = my_memcpy(arr1 + 2, arr1,4*sizeof(arr1[1]));
//	int a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		printf("%0x ", *(((int*)arr1) + a));
//	}
//	return 0;
//}
//int* my_memmove(void* dest, void* sou, char count)
//{
//	char* p1 = (char*)dest;
//	assert(dest && sou);
//	if (dest < sou)
//	{
//		while (count--)
//		{
//			*((char*)dest) = *((char*)sou);
//			(((char*)dest)++);
//			(((char*)sou)++);
//		}
//	}
//	else
//	{
//		while (count--)
//		{
//			*((char*)dest + count) = *((char*)sou + count);
//		}
//	}
//	return (int*)p1;
//}
//int main()
//{
//	int arr1[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[5] = { 5,6,7,8,9 };
//	int* b = my_memmove(arr1 + 3, arr1,4 * sizeof(arr1[0]));
//	int a = 0;
//	for (a = 0; a < 10; a++)
//	{
//		printf("%d ", arr1[a]);
//	}
//	return 0;
//}
int main()
{
	int arr[5] = { 0x2312,0x7242,0x4823,0x2423,0x7247 };
	memset(arr, 0x6547, 5 * sizeof(arr[0]));
	int a = 0;
	for (a = 0; a < 5; a++)
	{
		printf("%0x ", arr[a]);
	}
		return 0;
}