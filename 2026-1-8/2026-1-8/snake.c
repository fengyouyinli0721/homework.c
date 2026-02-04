#define _CRT_SECURE_NO_WARNINGS
#include"snake.h"
//在Windows.h的头文件中
void SetPos(int x, int y)
{
	COORD pos = { x, y };
	HANDLE hOutput = NULL;
	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hOutput, pos);
}

void hidecur()
{
	system("cls");//为了清空上一局游戏
	system("mode con cols=100 lines=30");
	system("title 贪吃蛇");
	HANDLE hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	//影藏光标操作
	CONSOLE_CURSOR_INFO CursorInfo;
	// GetConsoleCursorInfo(hOutput, &CursorInfo);//这样也可以，再进行修改即可.
	CursorInfo.dwSize = 100;
	CursorInfo.bVisible = false; //隐藏控制台光标
	SetConsoleCursorInfo(hOutput, &CursorInfo);
}

void pause()
{
	printf("Input space to continue\n");
	while (1)
	{
		if (KEY_PRESS(VK_SPACE))break;
	}
}

void Welcome()
{
	SetPos(50, 20);
	printf("Welcome to play this snake game\n");
	SetPos(50, 30);
	pause();
	system("cls");
	SetPos(40, 16);
	printf("Using ↑ ↓ ← → to move");
	SetPos(40, 17);
	printf("Using f3 to speed and f4 to slow");
	SetPos(40,18);
	printf("high speed can help you get a high score");
	pause();
	system("cls");
}
