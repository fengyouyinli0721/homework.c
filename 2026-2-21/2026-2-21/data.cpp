#define _CRT_SECURE_NO_WARNINGS
#include"data.h"
Date::Date(int year ,int month,int day)
{
	_year = year;
	_month = month;
	_day = day;
}

Date::Date(const Date& d)
{
	_year = d._year;
	_month = d._month;
	_day = d._day;
}

// 赋值运算符重载

// d2 = d3 -> d2.operator=(&d2, d3)

Date& Date::operator=(const Date& d)
{
	_year = d._year;
	_month = d._month;
	_day = d._day;
	return* this;
}
// 析构函数

Date::~Date()
{
	_year = 0;
	_month = 0;
	_day = 0;
}
// 日期+=天数

Date& Date::operator+=(int day)
{
	*this = *this + day;
	return *this;
}

Date Date::operator+(int day)
{
	Date tmp = *this;
	if (day < 0)
	{
		tmp += -day;
		return tmp;
	}
	tmp._day += day;
	while (tmp._day > GetMonthDay(tmp._year, tmp._month))
	{
		tmp._day -= day;
		tmp._month++;
		if (tmp._month == 13)
		{
			tmp._year++;
			tmp._month = 1;
		}
	}
	return tmp;
}



// 日期-天数

Date Date::operator-(int day)
{
	Date tmp = *this;
	if (day < 0)
	{
		tmp += -day;
		return tmp;
	}
	tmp -= day;
	return tmp;
}

// 日期-=天数

Date& Date::operator-=(int day)
{
	if (day < 0)
	{
		*this += -day;
		return *this;
	}
	_day -= day;
	while (_day < 0)
	{
		_month--;
		if (_month == 0)
		{
			_month = 12;
			_year--;
		}
		_day += GetMonthDay(_year, _month);
	}
	return *this;
}



// 前置++

Date& Date::operator++()
{
	*this += 1;
	return *this;
}



// 后置++

Date Date::operator++(int)
{
	Date tmp = *this;
	*this += 1;
	return tmp;
}



// 后置--

Date Date::operator--(int)
{
	Date tmp = *this;
	*this -= 1;
	return tmp;
}
// 前置--

Date& Date::operator--()
{
	*this -= 1;
	return *this;
}
// >运算符重载

bool Date::operator>(const Date& d)
{
	if (_year > d._year)
	{
		return true;
	}
	else if (_year == d._year)
	{
		if (_month > d._month)
		{
			return true;
		}
		else if (_month == d._month)
		{
			return _day > d._day;
		}
	}
	return false;
}



// ==运算符重载

bool Date::operator==(const Date& d)
{
	return _year == d._year && 
		_month == d._month &&
		_day == d._day;
}



// >=运算符重载

bool Date::operator>=(const Date& d)
{
	return *this > d || *this == d;
}



// <运算符重载

bool Date::operator < (const Date& d)
{
	return !(*this >= d);
}



// <=运算符重载

bool Date::operator <= (const Date& d)
{
	return !(*this > d);
}



// !=运算符重载

bool Date::operator != (const Date& d)
{
	return !(*this == d);
}



// 日期-日期 返回天数

int Date::operator-(const Date& d)
{
	Date max = *this;
	int flag = 1;
	Date min = d;
	if (*this < d)
	{
		flag = -1;
		max = d;
		min = *this;
	}
	int n = 0;
	while (min != max)
	{
		min++;
		n++;
	}
	return n*flag;
}

int GetTwoDay()
{
	Date d;
	Date b;
	cin >> b >> d;
	return b - d;
}

ostream& operator<<(ostream& out,const Date& d)
{
	out << d._year << "年" << d._month << "月" << d._day << "日" << endl;
	return out;
}

istream& operator >> (istream& in, Date& d)
{
	cout << "Please input a new day" << endl;
	in >> d._year >> d._month >> d._day;
	return in;
}
