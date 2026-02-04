#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//
//const int N = 1e5 + 10;
//typedef long long LL;
//LL f[N];
//int n, m;
//int a[N], b[N], c[N];
//
//int main()
//{
//	int x;
//	cin >> n >> m >> x;
//	for (int i = 2; i <= m; i++)
//	{
//		int y;
//		cin >> y;
//		if (x > y)
//		{
//			f[y]++;
//			f[x]--;
//		}
//		else
//		{
//			f[x]++;
//			f[y]--;
//		}
//		x = y;
//	}
//	for (int i = 1; i < n; i++)
//	{
//		f[i] = f[i] + f[i - 1];
//	}
//	LL Min = 0;
//	LL sum = 0;
//#include<cmath>
//	for (int i = 1; i < n; i++)
//	{
//		cin >> a[i] >> b[i] >> c[i];
//		Min = min(f[i] * a[i], c[i] + f[i] * b[i]);
//		sum += Min;
//	}
//	cout << sum << endl;
//	return 0;
//}

#include<iostream>
using namespace std;

const int N = 1010;
int f[N][N];

int main()
{
	int n, m;
	cin >> n >> m;
	for (int a = 1; a <= m; a++)
	{
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		f[x1][y1]++;
		f[x1][y2 + 1]--;
		f[x2 + 1][y1]--;
		f[x2 + 1][y2 + 1]++;
	}
	for (int a = 1; a <= n; a++)
	{
		for (int b = 1; b <= n; b++)
		{
			f[a][b] = f[a][b] + f[a - 1][b] + f[a][b - 1] - f[a - 1][b - 1];
			cout << f[a][b] << ' ';
		}
		cout << endl;
	}
	return 0;
}