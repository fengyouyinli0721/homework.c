#pragma once
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<time.h>
#include<locale.h>
#include<windows.h>

#define KEY_PRESS(VK) ( (GetAsyncKeyState(VK) & 0x1) ? 1 : 0 )

enum STUTAS
{
	OK = 1,
	KILL_BY_WALL,
	KILL_BY_SELF,
	EXIT_NORMAL
};

enum DIR
{
	UP = 1,
	DOWN,
	LEFT,
	RIGHT
};

typedef struct snakenode
{
	int x;
	int y;
	struct snakenode* next;
}snakenode, * pSnakeNode;

typedef struct snake
{
	pSnakeNode _phead;
	pSnakeNode _pfood;
	enum DIR _dir;
	enum STUTAS _stutas;
	int  allscore;
	int foodscore;
	int nowspeed;
}snake,*pSnake;

void SetPos(int x, int y);

void hidecur();

void Welcome();