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
#include <iostream>
using namespace std;
static int arr[13] = { -1,31,28,31,30,31,30,31,31,30,31,30,31 };


class Date
{
public:
    int GetMonthDay()
    {
        if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0))
            return 29;
        else return arr[month];
    }
    int year;
    int month;
    int d;
    int operator++(int)
    {
        d++;
        if (d > GetMonthDay())
        {
            d -= GetMonthDay();
            month++;
        }
        if (month == 13)
        {
            year++;
            month = 1;
        }
        return d;
    }
    bool operator==(Date& d2)
    {
        return year == d2.year && month == d2.month && d == d2.d;
    }
    bool operator!=(Date& d2)
    {
        return !(*this == d2);
    }
    bool operator>(Date d2)
    {
        if (this->year > d2.year)
        {
            return true;
        }
        else if (this->year == d2.year)
        {
            if (this->month > d2.month)
            {
                return true;
            }
            else if (this->month == d2.month)
            {
                return this->d > d2.d;
            }
        }
        return false;
    }
    int operator-(Date& d2)
    {
        int flag = 1;
        Date max = *this;
        Date min = d2;
        if (d2 > *this)
        {
            flag = -1;
            max = d2;
            min = *this;
        }
        int n = 1;
        while (min != max)
        {
            min++;
            n++;
        }
        return n * flag;
    }
};
Date Switch(int d)
{
    Date tmp;
    tmp.year = d / 10000;
    tmp.d = d % 100;
    d /= 100;
    tmp.month = d % 100;
    return tmp;
}
int main()
{
    int d1, d2;
    cin >> d1 >> d2;
    Date date1, date2;
    date1 = Switch(d1);
    date2 = Switch(d2);
    cout << date1 - date2 << endl;
    return 0;
}
// 64 Î»Êä³öÇëÓÃ printf("%lld"))