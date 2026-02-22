#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
class Date
{
public:
	friend ostream& operator<<(ostream& out, const Date& d);
	friend istream& operator>>(istream& in, Date& d);
	int GetTwoDay()
	{
		Date d1, d2;
			cout << "Please input two day" << endl;
			cin >> d1 >> d2;
			return d1._day - d2._day;
	}
private:
	int _year;
	int _month;
	int _day;
};
ostream& operator<<(ostream& out, const Date& d)
{
	out << d._year << "Äê" << d._month << "ÔÂ" << d._day << "ÈÕ" << endl;
	return out;
}

istream& operator>>(istream& in, Date& d)
{
	//cout << "Please input a new day" << endl;
	in >> d._year >> d._month >> d._day;
	return in;
}
int main()
{
	Date d;
	cout << d.GetTwoDay() << endl;
	return 0;
}