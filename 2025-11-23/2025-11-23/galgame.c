#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	/*FILE* pf = fopen("text.txt","r");
//	FILE* galgame = fopen("galgame.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen:pf");
//		return 1;
//	}
//	if (galgame == NULL)
//	{
//		fclose(pf);
//		perror("fopen:galgame");
//		return 1;
//	}
//	int ch = 0;
//	while ((ch = fgetc(pf)) != -1)
//	{
//		fputc(ch,galgame);
//	}
//	fclose(pf);
//	fclose(galgame);
//	pf = NULL;
//	galgame == NULL;*/
//	return 0;
//}
struct galgame
{
	char name[30];
	char role[20];
	int score;
}galgame1;
int main()
{
	FILE* pf = fopen("text2.txt","wb");
	int arr[20] = { 1,2,3,4,5,6,7,8,9,1,232,4,4,3,43,5,45,4,54,65};
	int a = 0;
	while (fwrite(arr + a, 4, 4, pf) ==  4)
	{
		a += 4;
	}
	fclose(pf);
	pf = NULL;
	return 0;
}