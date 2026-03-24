#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

class volunm
{
public:
	volunm(int l = 0,int w = 0,int h = 0)
		:_length(l)
		,_width(w)
		,_height(h)
	{ }
	friend istream& operator>>(istream& ios,volunm& v);
	int cal();
	void print(volunm& b, volunm& c);
	friend ostream& operator<<(ostream& os,volunm& v);
private:
	int _length;
	int _width;
	int _height;
};
