
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void move(char love, char galgame)
{
	printf("%c -> %c\n", love, galgame);
}
void noerta(int n, char head, char mid, char tail, int* count)
{
	(*count)++;
	if (n == 1)
	{
		move(head, tail);
	}
	else
	{
		noerta(n - 1, head, tail, mid, count);
		move(head, tail);
		noerta(n - 1, mid, head, tail, count);
	}
}
int main()
{
	printf("Please input a number that can play a noerta\n");
	int a = 0;
	int d = 0;
	scanf("%d", &a);
	noerta(a, 'A', 'B', 'C', &d);
	printf("You should use %d time to complete this game", d);
	return 0;
}