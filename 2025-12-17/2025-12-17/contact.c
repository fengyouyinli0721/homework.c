#define _CRT_SECURE_NO_WARNINGS
//#include"contact.h"
#include"qlist.h"

void Inti(galgame*con)
{
	inti(con);
}

void Add(galgame* con)
{
	printf("请输入名字，角色，评分\n");
	Galgame gal = { 0 };
	scanf("%s %s %3d", gal.name, gal.role, &gal.score);
	pushback(con, gal);
}

void show(galgame* con)
{
	printf("名字    人物    分数\n");
	for (int a = 0; a < con->size; a++)
	{
		printf("%s %s %d\n", con->arr[a].name, con->arr[a].role, con->arr[a].score);
	}
}
void deletefront(galgame* con)
{
	popfront(con);
}

void find(galgame* con)
{
	char name[NAME_MAX];
	printf("scanf a name\n");
	scanf("%s", name);
	for (int a = 0; a < con->size; a++)
	{
		if (strcmp(name,con->arr[a].name))
		{
			printf("name is "" %s"" role is "" %s""score is "" %d\n", con->arr[a].name, con->arr[a].role, con->arr[a].score);
			return;
		}
	}
	printf("Not find\n");
}

void modify(galgame* con)
{
	Galgame gal = { 0 };
	int tmp = 0;
	char name[NAME_MAX] = { 0 };
	printf("please input the roal name\n");
	scanf("%s", name);
	for (int a = 0; a < con->size; a++)
	{
		if (strcmp(con->arr[a].name,name))
		{
			printf("please input the new galgame\n");
			scanf("%s %s %d", gal.name, gal.role, &gal.score);
			tmp = a;
		}
	}
	for (int b = tmp; b < con->size; b++)
	{
		con->arr[b] = con->arr[b + 1];
	}
	con->size--;
	insert(con, tmp, gal);
	printf("Not find\n");
}

void destroy(galgame* con)
{
	con->arr = NULL;
	con->size = 0;
	con->capacity = 0;
}