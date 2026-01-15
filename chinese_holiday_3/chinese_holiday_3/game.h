#define _CRT_SECURE_NO_WARNINGS
#define ROW 9
#define COL 9
#define ROWS 11
#define COLS 11
#define EASY_COUNT 10
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void IntBoard(int arr[ROWS][COLS], int line, int row, char Int);

void DisPlayBoard(int arr[ROWS][COLS], int line, int row);

void SetMine(int arr[][ROWS], int line, int row, int count);