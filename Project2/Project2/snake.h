#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include<stdio.h>
#include<locale.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#include<stdbool.h>

#define KEY_PRESS(VK) (GetAsyncKeyState(VK)&0x1 ? 1: 0)

#define WALL L'¿Ú'
#define BODY L'¡ñ'
#define FOOD L'¡ï'

#define POX_X 20
#define POX_Y 10

enum dir
{
	RIGHT = 1,
	LEFT,
	UP,
	DOWN
};

enum stuats
{
	OK = 1,
	KILL_BY_SELF,
	KILL_BY_WALL,
	EXIT_NORMAL
};

typedef struct snakenode
{
	int x;
	int y;
	struct snakenode* next;
}SnakeNode, * pSnakeNode;

typedef struct Snake
{
	pSnakeNode _phead;
	pSnakeNode _pfood;
	enum dir _dir;
	enum stuats _stuats;
	int _sleeptime;
	int _foodscore;
	int _nowscore;
}Snake, pSnake;
void SetPos(int  x, int y);

void GameStart(Snake* snake);

void GameRun(Snake* snake);

void GameEnd(Snake* snke);