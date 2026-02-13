#include"date.h"
// 赋值运算符重载
  // d2 = d3 -> d2.operator=(&d2, d3)
Date& Date::operator=(const Date& d)
{
	_year = d._day;
	_month = d._month;
	_day = d._day;
	return *this;
}
// 日期+=天数
Date& Date::operator+=(int day)
{
	_day += day;
	while (_day > GetMonthDay(_year, _month))
	{
		_day -= GetMonthDay(_year, _month);
			_month++;
			if (_month > 12)
			{
				_year++;
				_month = 1;
			}
	}
	return *this;
}
// 日期+天数
Date Date::operator+(int day)
{
	Date tmp = *this;
	tmp._day += day;
	while (tmp._day > GetMonthDay(tmp._year, tmp._month))
	{
		tmp._day -= GetMonthDay(tmp._year, tmp._month);
		tmp._month++;
		if (_month > 12)
		{
			tmp._year++;
			tmp._month = 1;
		}
	}
	return tmp;
}
//// 日期-天数
Date Date::operator-(int day)
{
	Date tmp = *this;
	tmp._day -= day;
	while (tmp._day < 0)
	{
		if (tmp._month == 1)tmp._year--;
		tmp._day += Month[(tmp._month - 1 + 12) % 13];
		tmp._month--;
	}
	return tmp;
}
//// 日期-=天数
Date& Date::operator-=(int day)
{
	_day -= day;
	while (_day <= 0)
	{
		if (_month == 1)
		{
			_year--;
			_month = 12;
		}
		_day += Month[(_month - 1 + 13) % 13];
		_month--;
	}
	return *this;
}
//// 前置++
//Date& operator++();
//// 后置++
//Date operator++(int);
//// 后置--
//Date operator--(int);
//// 前置--
//Date& operator--();
//// >运算符重载
bool Date::operator>(const Date& d)
{
	if (_year > d._year)return true;
	else if (_year == d._year)
	{
		if (_month > d._month)return true;
		else if (_month == d._month)
		{
			if (_day > d._day)return true;
			else return false;
		}
		else return false;
	}
	else return false;
}
//// ==运算符重载
//bool Date::operator==(const Date& d)
//{
//	return 
//}
//// >=运算符重载
//bool operator>=(const Date& d);
//// <运算符重载
//bool operator<(const Date& d);
//// <=运算符重载
//bool operator<=(const Date& d);
//// !=运算符重载
//bool operator!=(const Date& d);
//// 日期-日期 返回天数
//int operator-(const Date& d);