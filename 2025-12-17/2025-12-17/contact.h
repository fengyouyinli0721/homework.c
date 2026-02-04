#define _CRT_SECURE_NO_WARNINGS

#define NAME_MAX 100


typedef struct
{
	char name[NAME_MAX];
	char role[NAME_MAX];
	int score;
}Galgame;

typedef struct qlist galgame;

void Add(galgame* con);

void deletefront(galgame* con);

void find(galgame* con);

void modify(galgame* con);

void Inti(galgame*con);

void destroy(galgame* con);

void show(galgame* con);





