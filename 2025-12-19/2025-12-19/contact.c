//#define _CRT_SECURE_NO_WARNINGS
//#include"qlist.h"
//
//void galinti(Galgame* con)
//{
//	inti(con);
//}
//
//void galdestroy(Galgame* con)
//{
//	destroy(con);
//}
//
//void galshow(Galgame* con)
//{
//	printf("姓名  角色  分数\n");
//	for (int a = 0; a < con->size; a++)
//	{
//		printf("%s  ""%s  ""%d  \n",con->arr[a].name,con->arr[a].role,con->arr[a].score);
//	}
//	printf("\n");
//}
//
//void galinsert(Galgame* con)
//{
//	Gal gal = { 0 };
//	printf("input a name role score\n");
//	scanf("%s %s %d", gal.name, gal.role, &gal.score);
//	pushback(con, gal);
//}
//
//void galerase(Galgame* con, int pos)
//{
//	delete(con, pos);
//}
//
//int galfind(Galgame* con)
//{
//	char name[NAME_MAX] = { 0 };
//	printf("请输入一个名字\n");
//	scanf("%s", name);
//	for (int a = 0; a < con->size; a++)
//	{
//		if (strcmp(con->arr[a].name, name) == 0) return a;
//	}
//	return -1;
//}
//
//void galmodify(Galgame* con)
//{
//	char name[NAME_MAX] = { 0 };
//	printf("请输入要被改的galgame名字\n");
//	scanf("%s", name);
//	for (int a = 0; a < con->size; a++)
//	{
//		if (strcmp(con->arr[a].name, name) == 0)
//		{
//			printf("input new name role score\n");
//			scanf("%s %s %d", con->arr[a].name,con->arr[a].role,&con->arr[a].score);
//			return;
//		}
//	}
//	printf("not find\n");
//}