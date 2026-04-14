#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//struct stu
//{
//	int score;
//	int id;
//};
//void max(stu* arr)
//{
//	stu Max = { 0,0 };
//	for (int a=0;a < 5;a++)
//	{
//		if (arr[a].score > Max.score)
//		{
//			Max = arr[a];
//		}
//	}
//	cout << Max.id << endl;
//}
//int main()
//{
//	stu arr[5] = { {70,2},{23,3} ,{65,4}, {100,5},{90,6}};
//	max(arr);
//	return 0;
//}
//#include<iostream>
//using namespace std;
//struct Sum
//{
//	Sum(int a = 0,double b = 0.0)
//		:num(a)
//		,price(b)
//	{ 
//		sum += num * price;
//		n += num;
//	}
//	int num;
//	double price;
//	static double discount;
//	static double sum;
//	static int n;
//	static void  average()
//	{
//		cout << (1 - discount) * sum / n << endl;
//	}
//};
//double Sum::discount = 0.05;
//double Sum::sum = 0.0;
//int Sum::n = 0;
//
//int main()
//{
//	Sum(5,23.5);
//	Sum(12, 24.56);
//	Sum(100, 21.5);
//	Sum().average();
//	return 0;
//}
//#include<iostream>
//using namespace std;
//struct qu
//{
//	int arr1[3];
//	int arr2[3];
//	qu operator+(const qu& k)
//	{
//		qu tmp;
//		for (int a = 0; a < 3; a++)
//		{
//			tmp.arr1[a] = arr1[a] + k.arr1[a];
//		}
//		for (int a = 0; a < 3; a++)
//		{
//			tmp.arr2[a] = arr2[a] + k.arr2[a];
//		}
//		return tmp;
//	}
//};
//istream& operator>>(istream& in, qu& k)
//{
//	for (int a = 0; a < 3; a++)
//	{
//		cin >> k.arr1[a];
//	}
//	for (int a = 0; a < 3; a++)
//	{
//		cin >> k.arr2[a];
//	}
//	return in;
//}
//ostream& operator<<(ostream& in, const qu& k)
//{
//	for (int a = 0; a < 3; a++)
//	{
//		cout  << k.arr1[a] << " ";
//	}
//	for (int a = 0; a < 3; a++)
//	{
//		cout <<  k.arr2[a] << ' ';
//	}
//	cout << endl;
//	return in;
//}
//int main()
//{
//	qu  a1;
//	qu a2;
//	cin >> a1 >> a2;
//	cout << a1 + a2 << endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//struct stu
//{
//	stu(string s = string(),int n = int(),int sa = int())
//		:num(s)
//		,name(n)
//		,sex(sa)
//	{}
//	stu(const stu& a)
//		:num(a.num)
//		,name(a.name)
//		,sex(a.sex)
//	{ }
//	string num;
//	int name;
//	int sex;
//};
//struct tea :stu
//{
//	tea(stu a, int b)
//		:s(a)
//		,id(b)
//	{ }
//	int id;
//	stu s;
//};
//int main()
//{
//
//	return 0;
//}
#include<iostream>
using namespace std;
//template<class T>
//void func(T&& t)
//{
//	T a = t;
//	cout << &a << endl << &t << endl;
//	t = 1;
//}
//int main()
//{
//	int a = 10;
//	func(move(a));
//	return 0;
//}
template<class T>
void fun(T&& b)
{
	T k = b;
	cout << &k << endl <<  &b << endl;
}
void func(int&& a)
{
	fun(forward<int>(a));
}
int main()
{
	func(10);
	return 0;
}