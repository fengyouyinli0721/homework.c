#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

void func()
{
	int n = 1;
	while (1)
	{
		void* p1 = new char[1024 * 1024];
		cout << p1 << "->" << n << endl;
		n++;
	}
}
////全局变量，在静态区
//int globalVar = 1;
////static修饰,在静态区
//static int staticGlobalVar = 1;
//void Test()
//{
//	//static修饰,在静态区
//	static int staticVar = 1;
//	//在函数中创建还为局部变量，在栈区
//	int localVar = 1;
//     //函数中创建的局部数组变量，在栈区
//	int num1[10] = { 1, 2, 3, 4 };
//	//函数中创建的局部数组变量，在栈区
//	//*char2是数组中的第一个成员，在栈区
//	char char2[] = "abcd";
//	//在函数中创建的一个指针，指向常量区的一个常量，在栈区
//	//*pChar,通过地址找到存在常量区的常量，在常量区
//	const char* pChar3 = "abcd";
//	//在函数中创建的一个指针，在栈区
//	//*ptr1,通过解引用找到在堆区动态开辟的空间，在堆区
//	int* ptr1 = (int*)malloc(sizeof(int) * 4);
//	//malloc,calloc,realloc，都一样
//	int* ptr2 = (int*)calloc(4, sizeof(int));
//	int* ptr3 = (int*)realloc(ptr2, sizeof(int) * 4);
//
//	free(ptr1);
//
//	free(ptr3);
//
//}

class A
{
public:
	A(int aa = 1,int bb = 2)
		:a(aa)
		,b(bb)
	{}
	A(const A& aa)
	{
		a = aa.a;
		b = aa.b;
	}
	~A()
	{
		a = 0;
		b = 0;
	}
private:
	int a;
	int b;
};

//
//int main()
//{
//	A* p1 = new A;
//	A aa1(1, 1), aa2(3, 3), aa3(4, 4);
//	//拷贝构造可以初始化
//	A* p2 = new A(aa1);
//	A* p9 = new A(1, 2);
//	A* p3 = new A[3]{ aa1,aa2,aa3 };
//	//临时变量也可以
//	A* p5 = new A[2]{ A(1,1),A(2,2) };
//	//隐式类型转化也可以
//	A* p6 = new A[3]{ {1,1},{3,3},{3,4} };
//	return 0;
//}

//A有显性析构函数，B没有.
class B
{
	int j = 0;
	int h = 0;
};
//
//int main()
//{
//	/*A* p1 = new A[10];
//	delete p1;*/
//	//正常
//	B* p2 = new B[10];
//	delete p2;
//	return 0;
// 
// 
//}in
int main()
{
	//只开空间，不初始化
	A* p1 = (A*)operator new(sizeof A);
	//用A(1,2)这个临时变量的值初始化p1指向的空间
	new(p1)A(1, 2);
	//析构函数可以显性调用
	p1->~A();
	//也可以直接调用
	operator delete(p1);
	return 0;
}