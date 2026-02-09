#include<iostream>
using namespace std;
//struct stack
//{
//	int* arr;
//	int size;
//	int capacity;
//};
//void inti(stack* st, int n = 4)//n代表最初开辟的大小
//{
//	st->arr = (int*)malloc(sizeof(int) * n);
//	st->capacity = n;
//	st->size = 0;
//}
//
//int add()
//{
//	int b = 10;
//	return b;
//}
//
//int add(int a = 10)
//{
//	return a;
//}

struct stack
{
	int a = 10;
	int b = 20;
};

void func(int a)
{
	cout << a << endl;
}

void func(void* a)
{
	cout << 666 << endl;
}

int main()
{
	
	func(nullptr);
	return 0;
}