#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<array>
using namespace std;       
//template<size_t N = 10>
//class A
//{
//public:
//	int arr[N];
//};
//void func()
//{
//	int a = 10;
//	cout << &a << endl;
//}
//int main()
//{
//	int a = 10;
//	cout << &a << endl;
//	func();
//	return 0;
//}
//template<class T>
//void func(const T& a,const T& b)
//{
//	cout << "const T a const T b" << endl;
//}
//template<>
//void func<const int*>(const int* const& a,const int* const& b)
//{
//	cout << "const int* const const int*const" << endl;
//}
//int main()
//{
//	func(int(), int());
//	int c = 10;
//	 const int* a = &c;
//	 const int* b = &c;
//	func(a, b);
//	return 0;
//}
template<class T1, class T2>
struct A
{
	A()
	{
		cout << " T1  T2" << endl;
	}
};
template<>
struct A<int, char>
{
	A(int a =0,char b =0)
	{
		cout << " int char" << endl;
	}
};
template<class T1>
struct A<T1,double>
{
	A()
	{
		cout << "T1 double" << endl;
	}
};
template<class T1,class T2>
struct A<T1*, T2*>
{
	A()
	{
		cout << "T1* T2*" << endl;
	}
};
template<>
struct A<int*, int*>
{
	A()
	{
		cout << "int* int*" << endl;
	}
};
template<class T>
struct B
{
	bool operator()(const T& a, const T& b)
	{
		return a < b;
	}
	void func()
	{
		T a, b;
	//	T* c, d;
		cout << sizeof a << ' ' << sizeof b << endl;
		//cout << sizeof c << ' ' << sizeof d << endl;
	}
};
template<class T>
struct B<T*>
{
	bool operator()(T* const& a, T* const & b)
	{
		return *a < *b;
	}
	void func()
	{
		T a, b;
		T* c,* d;
		cout << sizeof a << ' ' << sizeof b << endl;
		cout << sizeof c << ' ' << sizeof d << endl;
	}
};

int main()
{
	B<int*> aa;
	aa.func();
	return 0;
}