#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
//class Date
//{
//public:
//	friend ostream& operator<<(ostream& out, const Date& d);
//	friend istream& operator>>(istream& in, Date& d);
//	int GetTwoDay()
//	{
//		Date d1, d2;
//			cout << "Please input two day" << endl;
//			cin >> d1 >> d2;
//			return d1._day - d2._day;
//	}
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//ostream& operator<<(ostream& out, const Date& d)
//{
//	out << d._year << "年" << d._month << "月" << d._day << "日" << endl;
//	return out;
//}
//
//istream& operator>>(istream& in, Date& d)
//{
//	//cout << "Please input a new day" << endl;
//	in >> d._year >> d._month >> d._day;
//	return in;
//}
//int main()
//{
//	Date d;
//	cout << d.GetTwoDay() << endl;
//	return 0;
//}
class galgame
{
public:
	galgame(const galgame& d);
	galgame(int a,int b)
	{
		rewrite = a;
		arti = b;
		arr = (int*)malloc(sizeof(12));
	}

	galgame& operator<(const galgame& d);
	void print() const;
	galgame* operator&()
	{
		return this;
	}
	const galgame* operator&() const
	{
		return this;
	}
private:
	int rewrite;
	int arti;
	int* arr;
};
galgame::galgame(const galgame& d)
{
	arr = (int*)malloc(12);
	rewrite = d.rewrite;
	arti = d.arti;
}

galgame& galgame::operator<(const galgame& d)
{
	cout <<  (this->rewrite > d.rewrite) << endl;
	cout << "key666" << endl;
	return *this;
}

//typedef 一个函数指针类型
typedef void (galgame::* PF)();

void galgame::print() const
{
	cout << "打印的是galgame类类型变量" << endl;
	cout << rewrite << ' ' << arti << ' ' << endl;
}

int main()
{
	const galgame gal1(21, 12);
	gal1.print();
	return 0;
}