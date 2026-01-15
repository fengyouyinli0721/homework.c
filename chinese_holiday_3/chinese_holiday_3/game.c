#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void IntBoard(int arr[ROWS][COLS], int line, int row, char Int)
{
	int a = 0;
	int b = 0;
	for (a = 0; a < line; a++)
	{
		for (b = 0; b < row; b++)
		{
			arr[a][b] = Int;
		}
	}
}
void DisPlayBoard(int arr[ROWS][COLS], int line, int row)
{
	int b = 0;
	printf("------ Game Start ------\n");
	for (b = 0; b <= ROW; b++)
	{
		printf("%d ", b);
	}
	printf("\n");
	int c = 1;
	int d = 1;
	for (c = 1; c <= ROW; c++)
	{
		printf("%d ", c);
		
		for (d = 1; d <= COL; d++)
		{
			printf("%c ", arr[c][d]);
		}
		printf("\n");
	}
}
void SetMine(int arr[ROWS][COLS], int line, int row, int count)
{
	int g = count;
	while (g)
	{
		int x = rand() % 9 + 1;
		int y = rand() % 9 + 1;
			if (arr[x][y] == '0' )
			{
				arr[x][y] = '1';
				g--;
			}
	}
}