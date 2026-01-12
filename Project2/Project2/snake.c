#define _CRT_SECURE_NO_WARNINGS
#include"snake.h"

int main()
{
	setlocale(LC_ALL, "");
	HANDLE hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	srand((unsigned int)time(NULL));
	system("cls");
	system("mode con cols=120 lines=50");
	system("title Ã∞≥‘…ﬂ");
	CONSOLE_CURSOR_INFO CursorInfo;
	GetConsoleCursorInfo(hOutput, &CursorInfo);
	CursorInfo.bVisible = false;
	SetConsoleCursorInfo(hOutput, &CursorInfo);
	char ch = 'a';
	do
	{
		system("cls");
		pSnake Snake = { 0 };
		GameStart(&Snake);
		GameRun(&Snake);
		GameEnd(&Snake);
		SetPos(60, 20);
		printf("If going to the next game.please input Y/N\n");
		SetPos(70, 21);
		ch = getchar();
		getchar();
	} while (ch == 'Y' || ch == 'y');
	return 0;
}