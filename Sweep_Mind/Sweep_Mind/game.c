#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void IntBoard(int arr[][100], int row, int col, char Set)
{
	int a = 0;
	for (a = 0; a < row; a++)
	{
		int b = 0;
		for (b = 0; b < col; b++)
		{
			arr[a][b] = Set;
		}
	}
}
void DisPlayBoard(int arr[][100], int row, int col)
{
	printf("------Sweep Mine-------\n");
	int a = 0;
	for (a = 0; a < col; a++)
	{
		printf("%2d ", a);
	}
	printf("\n");
	int b = 0;
	for (b = 1; b <= row - 1; b++)
	{
		printf("%2d ", b);
		int c = 1;
		for (c = 1; c <= col - 1; c++)
		{
			printf("%2c ", arr[b][c]);
		}
		printf("\n");
	}
}
void SetMine(int arr[][100], int row, int col, int minecount)
{
	int d = minecount;
	while (d)
	{
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (arr[x][y] == '0')
		{
			arr[x][y] = '1';
			d--;
		}
	}
}
int CleanNotMine(int mine[][100], int show[][100], int x, int y)
{
	return mine[x - 1][y - 1] + mine[x - 1][y] + mine[x - 1][y + 1] + mine[x][y - 1] + mine[x][y + 1] + mine[x + 1][y - 1] + mine[x + 1][y] + mine[x + 1][y + 1] - 8 * '0';
}
//int CleanNotMine(int mine[][100], int show[][100], int x, int y)
//{
//	int a = 0;
//	int b = 0;
//	int d = 0;
//	for (a = x - 1; a <= x + 1; a++)
//	{
//		for(b = y - 1;b <= y + 1;b++)
//			if (mine[x][y] == '1')
//			{
//				d++;
//			}
//	}
//	/*if (count == 0)
//	{
//		CleanNotMine(mine, show, x - 1, y -1,g);
//		CleanNotMine(mine, show, x - 1, y,g);
//		CleanNotMine(mine, show, x - 1, y + 1,g);
//		CleanNotMine(mine, show, x , y - 1,g);
//		CleanNotMine(mine, show, x , y + 1,g);
//		CleanNotMine(mine, show, x + 1, y - 1,g);
//		CleanNotMine(mine, show, x + 1, y,g);
//		CleanNotMine(mine, show, x + 1, y + 1,g);
//	}*/
//	return d;
//}
//int Recursion(int mine[][100],int show[][100], int x, int y)
//{
//	int a = 0;
//	show[x][y] = '0';
//	a++;
//	int g = CleanNotMine(mine, show, x, y);
//	if (g == 0)
//	{
//		int c = 0;
//		int d = 0;
//		for (c = -1; c < 2; c++)
//		{
//			for (d = -1; d < 2; d++)
//			{
//				int all = Recursion(mine, show, x + c, y + d);
//				a += all;
//			}
//		}
//	}
//		show[x][y] = g + '0';
//		a++;
//		return a;
//	
//}
void Recursion(int mine[][100], int show[][100],int row,int col, int x, int y, int* win)
{
	(*win)++;
	if (x < 1 || x > row || y < 1 || y > col)
	{
		return;
	}
	int a = CleanNotMine(mine, show, x, y);
	if (a == 0)
	{
		show[x][y] = '0';
		int b = 0;
		int c = 0;
		for (b = x - 1; b <= x + 1; b++)
		{
			for (c = y - 1; c <= y + 1; c++)
			{
				if (show[b][c] == '*')
				{
					Recursion(mine, show, row, col, b, c, win);
				}
			}
		}
	}
	else
	{
		show[x][y] = a + '0';
	}
}
void MarkMine(int show[][100], int row, int col)
{
	int x = 0;
	int y = 0;
	printf("Please input a pos.\n");
	scanf("%d%d", &x, &y);
	if (x >= 1 && x < row && y >= 1 && y < col)
	{
		show[x][y] = '@';
	}
	else
	{
		printf("Input error,please input correctli.");
	}
}
void FindMine(int mine[][100], int show[][100], int row, int col,int minecount,int start)
{
	int x = 0;
	int y = 0;
	int win = 0;
	while (win < row * col - minecount)
	{
		int end = ((unsigned int)time(NULL));
		int n = end - start;
		printf("time = %ds\n",n);
		printf("Please input x y to decide your pos.\n");
		scanf("%d%d", &x, &y);
		if (x < row && x > 0 && y < col && y > 0)
		{
			if (mine[x][y] == '1')
			{
				system("cls");
				printf("You touch the mine.Boom!!!!!!!!\n");
				printf("You lose.");
				DisPlayBoard(mine, row, col);
				break;
			}
			else
			{
				Recursion(mine, show, row,col,x, y, &win);
				DisPlayBoard(show, row, col);
			}
			printf("Please input 6 to decide if you need to mark mine.\n");
			int a = 0;
			scanf("%d", &a);
			if (a == 6)
			{
				MarkMine(show, row, col);
			}
		}
	}
	if (win == row * col - minecount)
	{
		printf("Congatulation,you win.");
	}

}
