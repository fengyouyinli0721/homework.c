#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//struct score
//{
//	score operator+(score a)
//	{
//		score tmp;
//		tmp.son = son;
//		tmp.mon = mon;
//		while (a.son % 2 == 0 && a.mon % 2 == 0)
//		{
//			a.son /= 2;
//			a.mon /= 2;
//		}
//		while (tmp.son % 2 == 0 && tmp.mon % 2 == 0)
//		{
//			tmp.son /= 2;
//			tmp.mon /= 2;
//		}
//		while (a.son % 5 == 0 && a.mon % 5 == 0)
//		{
//			a.son /= 5;
//			a.mon /= 5;
//		}
//		while (tmp.son % 5 == 0 && tmp.mon % 5 == 0)
//		{
//			tmp.son /= 5;
//			tmp.mon /= 5;
//		}
//		if (tmp.son == 0)
//		{
//			return a;
//		}
//		if (a.son == 0)
//		{
//			return tmp;
//		}
//		if (tmp.mon == a.mon)
//		{
//			tmp.son += a.son;
//		}
//		else
//		{
//			int _mon = a.mon;
//			int _son = a.son;
//			tmp.son *= a.mon;
//			a.son *= tmp.mon;
//			a.mon *= tmp.mon;
//			tmp.mon *= _mon;
//			tmp.son += a.son;
//		}
//		while (tmp.son % 2 == 0 && tmp.mon % 2 == 0)
//		{
//			tmp.son /= 2;
//			tmp.mon /= 2;
//		}
//		return tmp;
//	}
//	int son;
//	int mon;
//};
//istream& operator>>(istream& in, score& a)
//{
//	in >> a.son >> a.mon;
//	return in;
//}
//int main()
//{
//	score a; score b;
//	score c;
//	cin >> a >> b;
//	if (a.son == 0 && b.son == 0)cout << '0';
//	else
//	{
//		c = a + b;
//		if (c.son % c.mon != 0)
//		{
//			cout << c.son << ' ' << c.mon;
//		}
//		else
//		{
//			cout << c.son / c.mon << "";
//		}
//	}
//	return 0;
//}
//#include<iostream>
//using namespace std;
//struct inu
//{
//	friend istream& operator>>(istream& in,inu a);
//	friend ostream& operator<<(ostream& out,inu b);
//	double real;
//	double imag;
//};
//istream& operator>>(istream& in, inu a)
//{
//	cin >> a.real;
//}
//ostream& operator<<(ostream& o, inu b);
//int main()
//{
//
//	return 0;
//}
#include<iostream>
using namespace std;

// 将2行3列展平为一维数组（6个元素）
struct Matrix
{
    int arr[6] = { 0 };  // 存储2行3列，共6个元素
};

Matrix operator+(const Matrix& a, const Matrix& b)
{
    Matrix result;
    for (int i = 0; i < 6; i++) {
        result.arr[i] = a.arr[i] + b.arr[i];
    }
    return result;
}

istream& operator>>(istream& in, Matrix& m)
{
    for (int i = 0; i < 6; i++) {
        in >> m.arr[i];
    }
    return in;
}

ostream& operator<<(ostream& out, const Matrix& m)
{
    // 输出2行3列的格式
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            out << m.arr[i * 3 + j];
            if (j < 2) out << " ";
        }
        out << endl;
    }
    return out;
}

int main()
{
    Matrix a, b, c;

    cin >> a;  // 读取6个整数
    cin >> b;  // 读取6个整数

    c = a + b;

    cout << c;

    return 0;
}