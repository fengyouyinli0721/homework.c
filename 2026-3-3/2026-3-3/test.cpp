#include<iostream>
using namespace std;

//template<class T>
//void Swap(T& x, T& y)
//{
//	T tmp = x;
//	x = y;
//	y = tmp;
//}
//int main()
//{
//	int a = 1, b = 2;
//	char c = 'a', d = 'd';
//	//看似二者使用的是同一个函数，实则不是
//	Swap(a, b);
//	Swap(c, d);
//	cout << a << ' ' << b << endl;
//	cout << c << ' ' << d << endl;
//	return 0;
//}


template<class T>
T add(T a, T b)
{
	return a + b;
}
//int main()
//{
//	int a = 10, b = 20;float c = 1.1f, d = 2.4f;
//	//显式的将此次调用时的函数模板参数T定义为int
//	cout << add<int>(a, b) << endl;
//	//显式的将此次调用时的函数模板参数T定义为float
//	cout << add<float>(c, d) << endl;
//	//显式的将此次调用时的函数模板参数T定义为int
//	//有隐式类型转换
//	cout << add<int>(a,d ) << endl;
//	//显式的将此次调用时的函数模板参数T定义为float
//	//有隐式类型转换
//	cout << add<float>(c, b) << endl;
//
//	return 0;
//}
//template<class T> 
//T& print(int a = 10)
//{
//	T b = 20;
//	cout << b  << ' ' << a << endl;
//	return b;
//}
//int main()
//{
//	int a = 10, b = 20;
//	double c = 1.3, d = 3.4;
//	cout << add<int>(a,c) << endl;
//	print<int>();
//	return 0;
//}
template<class T>
class Stack
{
public:
	Stack(int n = 4)
	:arr(new T[4])
		,size(0)
		,capacity(4)
	{ }
	//realloc在c++中的实现
	void push(T x);
private:
	T* arr;
	int size;
	int capacity;
};
template <class T>
void Stack<T>::push(T x)
{
	if (size == capacity)
	{
		T* tmp = new T[capacity * 2];
		memcpy(tmp, arr, sizeof(T) * size);
		delete[] arr;
		arr = tmp;
		capacity *= 2;
	}
	arr[size++] = x;
}
int main()
{
	Stack<int>st1;
	Stack<int>* st2 = new Stack<int>;
	 delete st2;
	return 0;
}