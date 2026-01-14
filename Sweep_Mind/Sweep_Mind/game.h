#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include<stdio.h>
#include<windows.h>
#include<time.h>

#define ROW 9
#define COL 9

#define ROWS 11
#define COLS 11

#define ROW_  16
#define COL_  16

#define ROWS_  18
#define COLS_  18

#define ROW__  30
#define COL__  16

#define ROWS__  32
#define COLS__  18

#define EASY_COUNT 10
#define NORMAL_COUNT 40
#define DIFFICULT_COUNT 99

void IntBoard(int arr[][100], int row, int col,char Set);

void DisPlayBoard(int arr[][100], int row, int col);

void SetMine(int arr[][100],int row, int col,int minecount);

void FindMine(int mine[][100], int show[][100], int row, int col,int minecount,int start);