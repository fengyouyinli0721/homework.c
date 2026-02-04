#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//long long x, y, q;
//int main()
//{
//	cin >> x >> y >> q;
//	int count = 0;
//	while (y > x)
//	{
//		x += q;
//		count++;
//	}
//	cout << count;
//	return 0;
//}

#include<cmath>
#include<iostream>
using namespace std;

int m, n;
int is_prime(int a)
{
	for (int b = 2; b <= sqrt(a); b++)
	{
		if (a % b == 0)
			return 0;
	}
	return 1;
}
int reverse_prime(int a)
{
	int tmp = 0;
	while (a)
	{
		tmp = tmp * 10 + a % 10;
		a /= 10;
	}
	return tmp;
}
int main()
{
	cin >> m >> n;
	int flag = 0;
	int a = 0;
	for (a = m; a <= n; a++)
	{
		int i2 = reverse_prime(a);
		if (is_prime(a) && is_prime(i2))
		{
			if (flag)
			{
				cout << ",";
			}
				cout << a;
				flag++;
		}
	}
	if (flag == 0)
		cout << "No" << endl;
	return 0;
}