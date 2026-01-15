#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void menu()
{
	printf("****************\n");
	printf("****************\n");
	printf("*****1.play*****\n");
	printf("*****0.exit*****\n");
	printf("****************\n");
	printf("****************\n");
}
void game()
{
	int mine[ROWS][COLS] = { 0 };
	int show[ROWS][COLS] = { 0 };
	IntBoard(mine, ROWS, COLS, '0');
	IntBoard(show, ROWS, COLS, '*');
	/*DisPlayBoard(mine, ROWS, COLS);
	//D*//*isPlayBoard(show, ROWS, COLS);*/
	int count = EASY_COUNT;
	SetMine(mine,ROW,COL,count);
	DisPlayBoard(show, ROWS, COLS);
}
void test()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menu();
		scanf("%d", &input);
		switch (input)
		{
		case 1:
		{
			game();
			break;
		}
		case 0:
		{
			printf("Exit the game.Game stop.");
			break;
		}
		default:
		{
			printf("Input error,please input a true number.");
			break;
		}
		}
	} while(input);
}
int main()
{
	test();
	return 0;
}