//#include <iostream>
//using namespace std;
//
//static int arr[13] = { -1,31,28,31,30,31,30,31,31,30,31,30,31 };
//
//
//class Date
//{
//public:
//    int GetMonthDay()
//    {
//        if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0))
//            return 29;
//        else return arr[month];
//    }
//    int year;
//    int month;
//    int d;
//    int operator++(int)
//    {
//        d++;
//        if (d > GetMonthDay())
//        {
//            d -= GetMonthDay();
//            month++;
//        }
//        if (month == 13)
//        {
//            year++;
//            month = 1;
//        }
//        return d;
//    }
//    bool operator==(Date& d2)
//    {
//        return year == d2.year && month == d2.month && d == d2.d;
//    }
//    bool operator!=(Date& d2)
//    {
//        return !(*this == d2);
//    }
//};
//int main()
//{
//    Date d1, d2;
//    cin >> d1.year >> d1.month >> d1.d;
//    d2.year = d1.year; d2.month = 1; d2.d = 1;
//    int a = 1;
//    while (d2 != d1)
//    {
//        d2++;
//        a++;
//    }
//    cout << a << endl;
//    return 0;
//}
//#include <iostream>
//using namespace std;
//static int arr[13] = { -1,31,28,31,30,31,30,31,31,30,31,30,31 };
//
//
//class Date
//{
//public:
//    int GetMonthDay()
//    {
//        if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0))
//            return 29;
//        else return arr[month];
//    }
//    int year;
//    int month;
//    int d;
//    int operator++(int)
//    {
//        d++;
//        if (d > GetMonthDay())
//        {
//            d -= GetMonthDay();
//            month++;
//        }
//        if (month == 13)
//        {
//            year++;
//            month = 1;
//        }
//        return d;
//    }
//    bool operator==(Date& d2)
//    {
//        return year == d2.year && month == d2.month && d == d2.d;
//    }
//    bool operator!=(Date& d2)
//    {
//        return !(*this == d2);
//    }
//    bool operator>(Date d2)
//    {
//        if (this->year > d2.year)
//        {
//            return true;
//        }
//        else if (this->year == d2.year)
//        {
//            if (this->month > d2.month)
//            {
//                return true;
//            }
//            else if (this->month == d2.month)
//            {
//                return this->d > d2.d;
//            }
//        }
//        return false;
//    }
//    int operator-(Date& d2)
//    {
//        int flag = 1;
//        Date max = *this;
//        Date min = d2;
//        if (d2 > *this)
//        {
//            flag = -1;
//            max = d2;
//            min = *this;
//        }
//        int n = 1;
//        while (min != max)
//        {
//            min++;
//            n++;
//        }
//        return n * flag;
//    }
//};
//Date Switch(int d)
//{
//    Date tmp;
//    tmp.year = d / 10000;
//    tmp.d = d % 100;
//    d /= 100;
//    tmp.month = d % 100;
//    return tmp;
//}
//int main()
//{
//    int d1, d2;
//    cin >> d1 >> d2;
//    Date date1, date2;
//    date1 = Switch(d1);
//    date2 = Switch(d2);
//    cout << date1 - date2 << endl;
//    return 0;
//}
//// 64 位输出请用 printf("%lld"))
#include<iostream>
using namespace std;

class gal
{
public:
	void print()
	{
		cout << a<< ' ' << b << ' ' << c << ' ' << d  << ' ' << e << endl;
	}
	gal(int cou = 10)
		//即使这里没有调用一个成员变量
		//但有缺省值的变量会根据缺省值初始化
		//没有的为随机值
	{}
private:
	
	int a  =0;
	int b = 7;
	int c = 2;
	int d = 1;
	int e;
};

class test
{
public:
	test(int a  = 10)
		//按这里的顺序的话a1==10,a2==10才对
		//但实际a1==10，a2为随机值
		:a1(a)
		,a2(a1)
	{}
	void print()
	{
		cout << a1 << ' ' << a2 << endl;
	}
	int a2;
	int a1;
};

class test2
{
public:
	test2(int ab,int bb)
	{
		cout << "这是构造" << endl;
		a = ab; b = bb;// c = 2;d = 1;
	}
	test2(test2& dd)
	{
		cout << "这是拷贝构造" << endl;
		dd.a = a;
		dd.b = b;
		//dd.c = c;
		//dd.d = d;*/
	}
	~test2()
	{
		cout << "这是析构" << endl;
		a = 0; b = 0;// c = 0; d = 0;
	}
	void print()
	{
		cout << a << ' ' << b << endl;
	}
private:
	int a;
	int b;
	//int c;
	//int d;*/
};


class test3
{
public:
	static void love()
	{
		cout << n << endl;
		b++;
		cout << b << endl;
	}
private:
	static int n;
	static int b;
};
int test3::n = 2;
int test3::b = 20;

class test4
{
	friend void print();
private:
	int a = 0;
	int b = 7;
	int c = 2;
	int d = 1;
};
//正常情况下全局是访问不了类内部的private的
//但加了frined后就可以了
void print()
{
	test4 t;
	cout << t.a << ' ' << t.b << ' ' << t.c << ' ' << t.d << endl;
}






//类的声明
//class B;
//class A
//{
//	friend class B;
//	int a = 0;
//	int b = 7;
//protected:
//	int c = 2;
//	int d = 1;
//};
//
//class B
//{
//public:
//	void print()
//	{
//		A a;
//		cout << "这是class A 的private和protected" << endl;
//		cout << a.a << ' ' << a.b << ' ' << a.c << ' '  << a.d<< endl;
//	}
//};
//
//class A
//{
//	int a = 0; 
//	int b = 7;
//	int y = 2;
//	int u = 1;
//public:
//	class B
//	{
//		int c;
//		int d;
//		int e;
//	public:
//		void print()
//		{
//			A t;
//			cout << t.a<< t.b << t.u << t.y << endl;
//		}
//	};
//};
//
//int main()
//{
//	A::B t;
//	t.print();
//	return 0;
//}
//class A
//{
//
//public:
//	A()
//	{
//		cout << "构造" << endl;
//	}
//	~A()
//	{
//		cout << "析构" << endl;
//	}
//	int a = 20;
//};
//int main()
//{
//	cout << A().a << endl;	return 0;
//}



struct A
{
	A(int a = 10)
	{
		aa1 = a;
		cout << "调用构造函数" << endl;
	}
	A(const A& t)
	{
		aa1 = t.aa1;
		cout << "调用拷贝构造函数" << endl;
	}
	~A()
	{
		aa1 = 0;
		cout << "调用析构函数" << endl;
	}
	A& operator=(A a)
	{
		cout << "调用赋值重载" << endl;
		aa1 = a.aa1;
		return *this;
	}
	A& operator++()
	{
		aa1++;
		return *this;
	}
	void print()
	{
		cout << aa1 << endl;
	}
	int aa1;
};

A f1()
{
	A aa(20);
	//++aa;
	cout << endl;
	return aa;
}

int main()
{
	//虽然代码是有越界问题，但无所谓
	A ret	= f1();
	ret.print();
	return 0;
}
