#define _CRT_SECURE_NO_WARNINGS
#include"box.h"

int volunm::cal()
{
	return _height * _length * _width;
}
void volunm::print(volunm& b, volunm& c)
{
	cout << *this << b << c << endl;;
}

istream& operator>>(istream& ios, volunm& v)
{
	ios >> v._length >> v._width >> v._height;
	return ios;
}
ostream& operator<<(ostream& os, volunm& v)
{
	cout << v._height * v._length * v._width << endl;
	return os;
}