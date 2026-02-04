#define _CRT_SECURE_NO_WARNINGS
#include"snake.h"

int main()
{
	//要使用本地模式为了使用宽字符
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));
	//为了设计随机值
	char  ch = 'a';
	do
	{
		hidecur();
		Welcome();
		//clear the before space
		snake snake = { 0 };
		GameStart(&snake);
		GameRun(&snake);
		GameEnd(&snake);
		SetPos(40, 15);
		printf("Whether go to last Game(Y/N)");
		 getchar(); 
		 getchar();
		 getchar();
		 getchar();
		ch = getchar(); getchar();
	} while (ch == 'y' || ch == 'Y');
	return 0;
}