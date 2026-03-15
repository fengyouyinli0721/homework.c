#define _CRT_SECURE_NO_WARNINGS
#include<vector>
#include<iostream>
using namespace std;
//#include"priority_queue.h"
//class heap
//{
//	//compare com;
//public:
//	heap()
//	{ }
//	void push(int x)
//	{
//		int b = 10;
//		_con.push_back(x);
//		AdjustUp(_con.size() - 1);
//	}
//private:
//	void AdjustUp(int child)
//	{
//		int father = (child - 1) / 2;
//		while (child > 0 && _con[father] < _con[child])
//		{
//			std::swap(_con[father], _con[child]);
//			child = father;
//			father = (child - 1) / 2;
//		}
//	}
//	vector<int> _con;
//};
//#include"heap.h"
//int main()
//{
//	srand(time(NULL));
//	vector<string> arr;
//	list<string> li;
//	deque<string> de;
//	const int N = 10000000;
//	for (int a = 0; a < N; a++)
//	{
//		string i = (string)rand();
//		arr.push_back(i);
//		li.push_back(i);
//		de.push_back(i);
//	}
//	int begin1 = clock();
//	sort(arr.begin(),arr.end());
//	int end1 = clock();
//	cout << "vector:" << end1 - begin1 << endl;
//	int begin2 = clock();
//	li.sort();
//	int end2 = clock();
//	cout << "list:" << end2 - begin2 << endl;
//	int begin3 = clock();
//	sort(de.begin(), de.end());
//	int end3 = clock();
//	cout << "deque:" << end3 - begin3 << endl;
//	return 0;
//}
//#
//int main()
//{
//	bit::priority_queue<int> q; 
//	q.push(9);
//	q.push(2);
//	q.push(1);
//	q.push(10);
//	cout << q.top() << endl;
//	return 0;
//}
//#include"priority_queue.h"
//template<class T> 
//struct compare
//{
//	bool operator()(int a,int b)
//	{
//		return a < b;
//	}
//};
//int main()
//{
//	int a = 10; int b = 20;
//	compare<int> com;
//	cout << com(a, b) << endl;
//	//临时变量
//	cout << compare<int>()(a, b) << endl;
//	//本质
//	cout << com.operator()(a, b) << endl;
//	gal::priority_queue<int, vector<int>, less<int>> i;
//	return 0;
//}

struct AA
{
	AA(int e = 30, int h = 38)
	{
		a = e;
		b = h;
	}
	int a ;
	int b ;
};

template <class T, class compare = com<T>>
struct BB
{
	BB(int h  = 82,int i = 20)
		:a(new AA(h,30))
		,b(new AA(i,89))
	{ }
	compare com2;
	T* a;
	T* b;
	bool operator<(BB c)
	{
		return com2(*this,c);
	}
};
template<class T>
struct com
{
	bool operator()(T a, T b)
	{
		return *(a.a) < *(b.b);
	}
};
int main()
{
	BB<AA> a;
	BB<AA> b(39,50);
	cout << (a < b) << endl;
	return 0;
}
template<class T>
struct less
{
	bool operator()(T a, T b)
	{
		return a < b;
	}
};
template<class T>
struct myless
{
	bool operator()(T a, T b)
	{
		return *a < *b;
	}
};