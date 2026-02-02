#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//char* my_strstr(const char* str1, const char* str2)
//{
//	const char* s1 = str1;
//	const char* s2 = str2;
//	const char* cur = str1;
//	if ((*str2) == '\0')
//	{
//		return (char*)str1;
//	}
//	while (*cur)
//	{
//		s1 = cur;
//		s2 = str2;
//		while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2)
//		{
//			s1++;
//			s2++;
//		}
//		if (*s2 == '\0')
//		{
//			return (char*)cur;
//		}
//		cur++;
//	}
//	return NULL;
//}
//int main()
//{
////	char arr1[] = "acccbdefg";
//	char arr2[] = "ccb";
//	char* ret = my_strstr(arr1, arr2);
//	if (ret == NULL)
//	{/*
//		printf("baga");
//	}
//	else
//	{
//		printf("%p", ret);
//	}
//	return 0;
//}*/
#include<string.h>
int main()
{
	char p[310000] = "abcsdef";
	char p1[40] = "ajabababa";
	strncat(p, p,100);
	printf("%s", p);
	return 0;
}