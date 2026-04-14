#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
//template < class T,class T1>
// const T & GetArg(const T & x,const T1& v)
// {
//	 cout << x << " " << v << ' ';
//	 return x;
//	 }
//
// template < class ...Args>
// void Arguments(Args... args)
// {}
//
// template < class ...Args>
// void Print(Args... args)
// {
//	 // 注意GetArg必须返回或者到的对象，这样才能组成参数包给Arguments
//		 Arguments(GetArg(args,args)...);
//	 }
//
//int main()
//{
//	Print(1, 2, 3, 4.4, 5);
//	return 0;
//}
#include<functional>
class Rate
{
public:
	Rate(double rate)
		: _rate(rate)
	{
	}
	double operator()(double money, int year)
	{
		return money * _rate * year;
	}
private:
	double _rate;
};
class Plus
{
public:
	Plus(int n = 10)
		:_n(n)
	{
	}

	static int plusi(int a, int b)
	{
		return a + b;
	}

	double plusd(double a, double b)
	{
		return (a + b) * _n;
	}

private:
	int _n;
};
int main()
{
	
	function<int(int, int)> f4 = &Plus::plusi;
	cout << f4(1, 1) << endl;

	function<double(Plus*, double, double)> f5 = &Plus::plusd;
	Plus pl;
	cout << f5(&pl, 1.111, 1.1) << endl;

	function<double(Plus, double, double)> f6 = &Plus::plusd;
	cout << f6(pl, 1.1, 1.1) << endl;
	cout << f6(Plus(), 1.1, 1.1) << endl;

	function<double(Plus&&, double, double)> f7 = &Plus::plusd;
	cout << f7(move(pl), 1.1, 1.1) << endl;
	cout << f7(Plus(), 1.1, 1.1) << endl;
	auto sub1 = bind(Sub, _1, _2);
		cout << sub1(10, 5) << endl;

		auto sub2 = bind(Sub, _2, _1);
		cout << sub2(10, 5) << endl;

		// 调整参数个数 （常用）
		auto sub3 = bind(Sub, 100, _1);
		cout << sub3(5) << endl;

		auto sub4 = bind(Sub, _1, 100);
		cout << sub4(5) << endl;

		// 分别绑死第123个参数
		auto sub5 = bind(SubX, 100, _1, _2);
		cout << sub5(5, 1) << endl;
		auto sub6 = bind(SubX, _1, 100, _2);
		cout << sub6(5, 1) << endl;
		auto sub7 = bind(SubX, _1, _2, 100);
		cout << sub7(5, 1) << endl;

		// 成员函数对象进行绑死，就不需要每次都传递了
		/*function<double(Plus&&, double, double)> f6 = &Plus::plusd;
		Plus pd;
		cout << f6(move(pd), 1.1, 1.1) << endl;
		cout << f6(Plus(), 1.1, 1.1) << endl;*/

		function<double(double, double)> f6 = bind(&Plus::plusd, Plus(), _1, _2);
		cout << f6(1.1, 1.1) << endl;

	return 0;
}
	
