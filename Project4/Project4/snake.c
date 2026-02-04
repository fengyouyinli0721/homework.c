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
	while (1)
	{
		if (KEY_PRESS(VK_SPACE))break;
	}
}

void Welcome()
{
	SetPos(50, 10);
	printf("Welcome to play this snake game\n");
	SetPos(50, 18);
	printf("Input space to continue\n");
	pause();
	system("cls");
	SetPos(40, 13);
	printf("Using ↑ ↓ ← → to move");
	SetPos(40, 14);
	printf("Using f3 to speed and f4 to slow");
	SetPos(40, 15);
	printf("high speed can help you get a high score\n");
	SetPos(50, 22);
	printf("Input space to continue\n");
	pause();
	system("cls");
}

void Map()
{
	//宽58，长30
	SetPos(0, 0);
	for (int a = 0; a < 28; a++)wprintf(L"%lc", WALL);//0-54(56)//1-52
	SetPos(0, 29);//1-28
	for (int a = 0; a < 28; a++)wprintf(L"%lc", WALL);
	for (int a = 1; a <= 28; a++)
	{
		SetPos(0, a);
		wprintf(L"%lc", WALL);
	}
	for (int a = 1; a <= 28; a++)
	{
		SetPos(54, a);
		wprintf(L"%lc", WALL);
	}
}

void inisnake(snake* snake)//
{
	pSnakeNode newnode = (pSnakeNode)malloc(sizeof(snakenode));
	newnode->x = POX_X; newnode->y = POX_Y; newnode->next = NULL;
	for (int a = 1; a <= 4; a++)
	{
		pSnakeNode node = (pSnakeNode)malloc(sizeof(snakenode));
		node->x = POX_X + 2 * a;
		node->y = POX_Y;
		node->next = newnode;
		newnode = node;
	}
	snake->_phead = newnode;
	pSnakeNode pcur = snake->_phead;
	while (pcur)
	{
		SetPos(pcur->x, pcur->y);
		wprintf(L"%lc", BODY);
		pcur = pcur->next;
	}
}

void createfood(snake* snake)//
{
	pSnakeNode newnode = (pSnakeNode)malloc(sizeof(snakenode));
	int x = 1;
	int y = 0;
again:
	y = rand() % 28 + 1;
	while (x % 2 != 0)//必须为复数
	{
		x = rand() % 52 + 1;
	}
	pSnakeNode pcur = snake->_phead;
	while (pcur)
	{
		if (pcur->x == x && pcur->y == y)
		{
			goto again;
		}
		pcur = pcur->next;
	}
	SetPos(x, y);
	wprintf(L"%lc", FOOD);

	newnode->x = x;
	newnode->y = y;
	newnode->next = NULL; 
	snake->_pfood = newnode;
}

void GameStart(snake* snake)
{
	Map();
	SetPos(70, 13);
	printf("Using ↑ ↓ ← → to move");
	SetPos(70, 14);
	printf("Using f3 to speed and f4 to slow");
	SetPos(70, 15);
	printf("high speed can help you get a high score\n");
	inisnake(snake);
	createfood(snake);
	snake->allscore = 0;
	snake->foodscore = 20;
	snake->nowspeed = 300;
	snake->_dir = RIGHT;
	snake->_stutas = OK;
	snake->sleeptime = 300;
}

void snakeput(snake* snake)
{
	if (KEY_PRESS(VK_UP) && snake->_dir != DOWN)
	{
		snake->_dir = UP;
	}
	else if (KEY_PRESS(VK_DOWN) && snake->_dir != UP)
	{
		snake->_dir = DOWN;
	}
	else if (KEY_PRESS(VK_LEFT) && snake->_dir != RIGHT)
	{
		snake->_dir = LEFT;
	}
	else if (KEY_PRESS(VK_RIGHT) && snake->_dir != LEFT)
	{
		snake->_dir = RIGHT;
	}
	else if (KEY_PRESS(VK_SPACE))
	{
		pause();
	}
	else if (KEY_PRESS(VK_F3))
	{
		if (snake->foodscore < 100)
		{
			snake->foodscore += 20;
			snake->sleeptime -= 30;//在snake的struct中新添加的
		}
	}
	else if (KEY_PRESS(VK_F4))
	{
		if (snake->foodscore > 30)
		{
			snake->foodscore -= 20;
			snake->sleeptime += 30;
		}
	}
	else if (KEY_PRESS(VK_ESCAPE))
	{
		snake->_stutas = EXIT_NORMAL;
	}
}

bool isfood(pSnakeNode newnode, snake* snake)
{
	return ((newnode->x == snake->_pfood->x && (newnode->y == snake->_pfood->y)));
}

void becomefood(pSnakeNode newnode, snake* snake)
{
	newnode->next = snake->_phead;
	snake->_phead = newnode;
	pSnakeNode pcur = snake->_phead;
	while (pcur)
	{
		SetPos(pcur->x, pcur->y);
		wprintf(L"%lc", BODY);
		pcur = pcur->next;
	}
}

void delbody(pSnakeNode newnode, snake* snake)
{
	newnode->next = snake->_phead;
	snake->_phead = newnode;
	pSnakeNode pcur = snake->_phead;
	while (pcur->next->next)
	{
		pcur = pcur->next;
	}
	SetPos(pcur->next->x,pcur->next->y);
	printf("  ");
	free(pcur->next);
	pcur->next = NULL;
	pSnakeNode p = snake->_phead;
	while (p)
	{
		SetPos(p->x, p->y);
		wprintf(L"%lc", BODY);
		p = p->next;
	}
}

void snakemove(snake* snake)
{
	pSnakeNode newnode = (pSnakeNode)malloc(sizeof(snakenode));
	if (snake->_dir == LEFT)
	{
		newnode->x = snake->_phead->x - 2;
		newnode->y = snake->_phead->y;
	}
	else if (snake->_dir == RIGHT)
	{
		newnode->x = snake->_phead->x + 2;
		newnode->y = snake->_phead->y;
	}
	else if (snake->_dir == UP)
	{
		newnode->y = snake->_phead->y - 1;
		newnode->x = snake->_phead->x;
	}
	else if (snake->_dir == DOWN)
	{
		newnode->y = snake->_phead->y + 1;
		newnode->x = snake->_phead->x;
	}
	if (isfood(newnode, snake))
	{
		becomefood(newnode, snake);
	}
	else
	{
		delbody(newnode, snake);
	}
	Sleep(snake->sleeptime);
}

void killbywall(snake* snake)
{
	pSnakeNode pcur = snake->_phead;
	if (pcur->x == 0 || pcur->x == 54 || pcur->y == 0 || pcur->y == 30)
	{
		snake->_stutas = KILL_BY_WALL;
	}
}

void killbyself(snake*snake)
{
	pSnakeNode pcur = snake->_phead->next;
	while (pcur)
	{
		if (pcur->x == snake->_phead->x && pcur->y == snake->_phead->y)
		{
			snake->_stutas = KILL_BY_SELF;
			return;
		}
		pcur = pcur->next;
	}
}


void GameRun(snake* snake)
{
	do
	{
		SetPos(70, 15);
		printf("Now you the all score is ""%d", snake->allscore);
		SetPos(70, 16);
		printf("Now the food score is ""%d", snake->foodscore);
		snakeput(snake);
		snakemove(snake);
		killbywall(snake);
		killbyself(snake);
	} while (snake->_stutas == OK);
}

void GameEnd(snake* snake)
{
	if (snake->_stutas == EXIT_NORMAL)
	{
		SetPos(50, 10);
		printf("You exit the game normal\n");
	}
	else if (snake->_stutas == KILL_BY_SELF)
	{
		SetPos(50, 10);
		printf("You touch yourself.Game over\n");
	}
	else if (snake->_stutas == KILL_BY_WALL)
	{
		SetPos(50, 10);
		printf("You touch the wall.Game over\n");
	}
}