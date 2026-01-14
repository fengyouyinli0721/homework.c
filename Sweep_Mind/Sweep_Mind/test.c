#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void game(int height, int length, int row, int col,int MineCount,int start)//front is small.behind is big
{
	if (height < 98 && length < 98)
	{
		int mine[100][100] = { 0 };
		int show[100][100] = { 0 };
		IntBoard(mine, row, col, '0');
		IntBoard(show, row, col, '*');
		SetMine(mine,height,length,MineCount);
		DisPlayBoard(show, height, length);
		DisPlayBoard(mine, height, length);
		FindMine(mine,show,height,length,MineCount,start);
	}
	else
	{
		printf("Too big!!!Please input a smaller number.");
	}
}
void menu()
{
	printf("---------Sweep Mine--------\n");
	printf("***************************\n");
	printf("***********1.play**********\n");
	printf("***********0.exit**********\n");
	printf("***************************\n");
	printf("***************************\n");
}
void ChooseDif(int start)
{
	system("cls");
	printf("Please choose a number to decide the game difficulty.\n");
	printf("1.easy,2.normal,3.difficult.4.Defined by yourself\n");
	int input = 0;
	scanf("%d", &input);
	switch (input)
	{
	case 1:
	{
		game(ROW, COL, ROWS, COLS,EASY_COUNT,start);
		system("pause");
		break;
	}
	case 2:
	{
		game(ROW_, COL_, ROWS_, COLS_,NORMAL_COUNT,start);
		system("pause");
		break;
	}
	case 3:
	{
		game(ROW__, COL__, ROWS__, COLS__,DIFFICULT_COUNT,start);
		system("pause");
		break;
	}
	case 4:
	{
		printf("Please follow the following order to put the number.\nFirst is row,second is col,finally is mine_count\n");
		int row = 0;
		int col = 0;
		int mine_count = 0;
		scanf("%d%d%d", &row, &col,&mine_count);
		game(row, col, row + 2, col + 2,mine_count,start);
		system("pause");
		break;
	}
	}
}
int main()
{
	int start = ((unsigned int)time(NULL));
	srand((unsigned int)time(NULL));
	menu();
	int input = 0;
	scanf("%d", &input);
	do
	{
		switch (input)
		{
		case 1:
		{
			ChooseDif(start);
		}
		case 0:
		{
			printf("Now exit the game.Game over.\n");
			break;
		}
		default:
		{
			printf("Input error,please put a correct number.\n");
			scanf("%d", &input);
		}
		}
	} while (input);
	return 0;
}