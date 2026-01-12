#include"snake.h"

void SetPos(int x, int y)
{
	COORD pos = { x,y };
	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(houtput, pos);
}

void Map()
{
	for (int a = 0; a < 27; a++)	wprintf(L"%lc", WALL);
	SetPos(0, 30);
	for (int a = 0; a < 27; a++)wprintf(L"%lc", WALL);
	for (int a = 1; a < 30; a++)
	{
		SetPos(0, a);
		wprintf(L"%lc", WALL);
	}
	for (int a = 1; a < 30; a++)
	{
		SetPos(52, a);
		wprintf(L"%lc", WALL);
	}
}

void windows()
{
	SetPos(50, 10);
	printf("Welcome to the Ì°³ÔÉß game\n");
	SetPos(50, 20);
	system("pause");
	system("cls");
	SetPos(35, 8);
	printf("Please input ¡ý ¡ü ¡û ¡ú to control the snake move\n");
	SetPos(35, 10);
	printf("using f3 to higher speed while f4 to slow the speed\n");
	SetPos(35, 12);
	printf("Faster speed can help you get the higher score\n");
	SetPos(35, 16);
	system("pause");
	system("cls");
}

void idea()
{
	SetPos(60, 12);
	printf("Please input ¡ý ¡ü ¡û ¡ú to control the snake move\n");
	SetPos(60, 13);
	printf("using f3 to higher spped while f4 to slow the speed\n");
}

void CreateFood(Snake* snake)
{
	pSnakeNode newnode = (pSnakeNode)malloc(sizeof(SnakeNode));
	int a = 1;
again:
	while (a % 2 != 0)
	{
		a = rand() % 49 + 2;
	}
	int b = rand() % 28 + 1;
	pSnakeNode pcur = snake->_phead;
	while (pcur)
	{
		if (pcur->x == a && pcur->y == b)
		{
			goto again;
		}
		pcur = pcur->next;
	}
	newnode->x = a;
	newnode->y = b;
	newnode->next = NULL;
	snake->_pfood = newnode;
	SetPos(a, b);
	wprintf(L"%c", FOOD);
}

int isfood(pSnakeNode pcur, Snake* snake)
{
	return (pcur->x == snake->_pfood->x && pcur->y == snake->_pfood->y);
}

void becomefood(pSnakeNode pcur, Snake* snake)
{
	pcur->next = snake->_phead;
	snake->_phead = pcur;
	snake->_nowscore += snake->_foodscore;
	CreateFood(snake);
}

void delbody(pSnakeNode pcur, Snake* snake)
{
	pcur->next = snake->_phead;
	snake->_phead = pcur;
	pSnakeNode node = pcur;
	while (node->next->next)
	{
		node = node->next;
	}
	SetPos(node->next->x, node->next->y);
	printf("  ");
	free(node->next);
	node->next = NULL;
}

void inisnake(Snake* snake)
{
	pSnakeNode pcur = (pSnakeNode)malloc(sizeof(struct snakenode));
	pcur->x = POX_X; pcur->y = POX_Y; pcur->next = NULL;
	for (int a = 1; a < 5; a++)
	{
		pSnakeNode newnode = (pSnakeNode)malloc(sizeof(struct snakenode));
		newnode->x = POX_X + a * 2;
		newnode->y = POX_Y;
		newnode->next = pcur;
		pcur = newnode;
	}
	snake->_phead = pcur;
	/*while (pcur)
{
	SetPos(pcur->x, pcur->y);
	wprintf(L"%lc", BODY);
	pcur = pcur->next;
	}*/
	pcur = NULL;
	CreateFood(snake);
	snake->_dir = RIGHT;
	snake->_foodscore = 20;
	snake->_nowscore = 0;
	snake->_sleeptime = 300;
	snake->_stuats = OK;
}

void GameStart(Snake* snake)
{
	windows();
	Map();
	idea();
	inisnake(snake);
}

void pause()
{
	while (1)
	{
		Sleep(100);
		SetPos(70, 17);
		printf("Input space to cancel the pause\n");
		if (KEY_PRESS(VK_SPACE)) break;
	}
}

void kill_by_wall(Snake* snake)
{
	pSnakeNode pcur = snake->_phead;
	while (pcur)
	{
		if (pcur->x == 0 || pcur->x == 52)
		{
			snake->_stuats = KILL_BY_WALL;
			return;
		}
		else if (pcur->y == 0 || pcur->y == 30)
		{
			snake->_stuats = KILL_BY_WALL;
			return;
		}
		pcur = pcur->next;
	}
}

void kill_by_self(Snake* snake)
{
	pSnakeNode phead = snake->_phead;
	pSnakeNode pcur = phead->next;
	while (pcur)
	{
		if (phead->x == pcur->x && phead->y == pcur->y)
		{
			snake->_stuats = KILL_BY_SELF;
			return;
		}
		pcur = pcur->next;
	}
}


void snakemove(Snake* snake)
{
	pSnakeNode phead = snake->_phead;
	pSnakeNode newnode = (pSnakeNode)malloc(sizeof(SnakeNode));
	if (snake->_dir == UP)
	{
		newnode->x = phead->x;
		newnode->y = phead->y - 1;
	}
	else if (snake->_dir == DOWN)
	{
		newnode->x = phead->x;
		newnode->y = phead->y + 1;
	}
	else if (snake->_dir == LEFT)
	{
		newnode->x = phead->x - 2;
		newnode->y = phead->y;
	}
	else if (snake->_dir == RIGHT)
	{
		newnode->x = phead->x + 2;
		newnode->y = phead->y;
	}
	if (isfood(newnode, snake))
		becomefood(newnode, snake);
	else
		delbody(newnode, snake);
	pSnakeNode node = snake->_phead;
	while (node)
	{
		SetPos(node->x, node->y);
		wprintf(L"%lc", BODY);
		node = node->next;
	}
	kill_by_wall(snake);
	kill_by_self(snake);
}

void GameRun(Snake* snake)
{
	do
	{
		SetPos(70, 18);
		printf("Input space to start\n");
		SetPos(70, 15);
		printf("A food score is ""%2d", snake->_foodscore);
		SetPos(70, 16);
		printf("Now score is ""%2d", snake->_nowscore);
		if (KEY_PRESS(VK_UP) && snake->_dir != DOWN)
		{
			snake->_dir = UP;
		}
		else if (KEY_PRESS(VK_LEFT) && snake->_dir != RIGHT)
		{
			snake->_dir = LEFT;
		}
		else if (KEY_PRESS(VK_RIGHT) && snake->_dir != LEFT)
		{
			snake->_dir = RIGHT;
		}
		else if (KEY_PRESS(VK_DOWN) && snake->_dir != UP)
		{
			snake->_dir = DOWN;
		}
		else if (KEY_PRESS(VK_SPACE))
		{
			pause();
		}
		else if (KEY_PRESS(VK_F3))
		{
			if (snake->_foodscore < 100)
			{
				snake->_foodscore += 20;
				snake->_sleeptime -= 10;
			}
		}
		else if (KEY_PRESS(VK_F4))
		{
			if (snake->_foodscore > 30)
			{
				snake->_foodscore -= 20;
				snake->_sleeptime += 20;
			}
		}
		else if (KEY_PRESS(VK_ESCAPE))
		{
			snake->_stuats = EXIT_NORMAL;
			break;
		}
		Sleep(snake->_sleeptime);
		snakemove(snake);
	} while (snake->_stuats == OK);
}

void GameEnd(Snake* snake)
{
	if (snake->_stuats == KILL_BY_WALL)
	{
		SetPos(30, 20);
		printf("You touth the wall.Game over\n");
	}
	else if (snake->_stuats == KILL_BY_SELF)
	{
		SetPos(30, 20);
		printf("You touch yourself.Game over\n");
	}
	else if (snake->_stuats == EXIT_NORMAL)
	{
		SetPos(30, 20);
		printf("You exit the game.\n");
	}
	pSnakeNode pcur = snake->_phead;
	while (pcur)
	{
		pSnakeNode ppp = pcur;
		pcur = pcur->next;
		free(ppp);
	}
	pcur = NULL;
	snake->_phead = NULL;
}