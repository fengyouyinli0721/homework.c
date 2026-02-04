#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<algorithm>
//using namespace std;
//
//string s1, s2;
//int p1, p2, p3;
//
//bool isdig(char left)
//{
//	return left >= '0' && left <= '9';
//}
//
//bool ischar(char ch1)
//{
//	return ch1 >= 'a' && ch1 <= 'z';
//}
//
//void Add(char ch1, char ch2)
//{
//	string s3 = "";
//	for (int ch = ch1 + 1; ch < ch2; ch++)
//	{
//		char tmp = ch;
//		if (ischar(tmp) && p1 == 2) tmp -= 32;
//		else if (p1 == 3) tmp = '*';
//		for (int a = 0; a < p2; a++)
//		{
//			s3 += tmp;
//		}
//	}
//	if(p3 == 2)reverse(s3.begin(), s3.end());
//
//	s2 += s3;
//
//}
//
//
//
//int main()
//{
//	cin >> p1 >> p2 >> p3 >> s1;
//	int n = s1.size();
//	for (int a = 0; a < s1.size(); a++)
//	{
//		if (s1[a] != '-' || a == 0 || a == n - 1) s2 += s1[a];
//		else
//		{
//			char ch1 = s1[a - 1], ch2 = s1[a + 1];
//			if ((isdig(ch1) && isdig(ch2) && (ch1 < ch2)) || (ischar(ch1) && ischar(ch2) && ch1 < ch2))
//				Add(ch1, ch2);
//			else s2 += s1[a];
//		}
//	}
//	cout << s2 << endl;
//	return 0;
//}
//#include <stdio.h>
//#define MAXN 10
//
//void sort(int arr[], int n)
//{
//    for (int a = 0; a < n-1; a++)
//    {
//        if (arr[a] > arr[a + 1])
//        {
//            int tmp = arr[a];
//            arr[a] = arr[a + 1];
//            arr[a + 1] = tmp;
//        }
//    }
//}
//
//int main()
//{
//    int i, n;
//    int a[MAXN];
//
//    scanf("%d", &n);
//    for (i = 0; i < n; i++)
//        scanf("%d", &a[i]);
//
//    sort(a, n);
//    printf("After sorted the array is:");
//    for (i = 0; i < n; i++)
//        printf(" %d", a[i]);
//    printf("\n");
//
//    return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int arr[1000][1000];
//
//int main()
//{
//	int n; cin >> n;
//	int sum = 0;
//	for (int a = 1; a <= n; a++)
//	{
//		for (int b = 1; b <= n; b++)
//		{
//			cin >> arr[a][b];
//			sum += arr[a][b];
//	   }
//	}
//	for (int a = 1; a <= n; a++)
//	{
//		for (int b = 1; b <= n; b++)
//		{
//			if (a + b == n + 1 || a == n || b == n)
//			{
//				sum -= arr[a][b];
//			}
//		}
//	}cout << sum << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cstdio>
//#include<cmath>
//int  average, Max, Min;
//
//int main()
//{
//    int n; cin >> n;
//    int x; cin >> x;
//    Max = x; Min = x; average += x;
//    for (int a = 1; a < n; a++)
//    {
//        cin >> x;
//        average += x;
//        Max = max(x, Max);
//        Min = min(x, Min);
//    }
//    printf("average = ""%.2lf\n""max = ""%.2lf\n""min = ""%.2lf\n", average * 1.0 / n, 1.0 * Max, 1.0 * Min);
//    return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cmath>
//string s1, s2;
//const int N = 1e5 + 10;
//int a[N], b[N], c[N];
//int la, lb, lc;
//
//void Add(int c[], int a[], int b[])
//{
//	for (int i = 0; i < lc; i++)
//	{
//		c[i] += a[i] + b[i];
//		c[i + 1] += c[i] / 10;
//		c[i] %= 10;
//	}
//	if (c[lc])lc++;
//}
//
//int main()
//{
//	cin >> s1 >> s2;
//	la = s1.size(), lb = s2.size(), lc = max(la, lb);
//	for (int i = 0; i < la; i++) a[la - i - 1] = s1[i] - '0';
//	for (int i = 0; i < lb; i++) b[lb - i - 1] = s2[i] - '0';
//	Add(c, a, b);
//	for (int i = lc - 1; i >= 0; i--)cout << c[i];
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e5 + 10;
//string s1, s2;
//int la, lb, lc;
//int a[N], b[N], c[N];
//
//bool Swap(string& s1, string& s2)
//{
//	if (s1.size() != s2.size()) return s1.size() < s2.size();
//	else return s1 < s2;
//}
//
//void Del(int* c, int* a, int* b)
//{
//	for (int i = 0; i < lc; i++)
//	{
//		c[i] += a[i] - b[i];
//		if (c[i] < 0)
//		{
//			c[i] += 10;
//			c[i + 1] -= 1;
//		}
//	}
//	while (lc > 1 && c[lc - 1] == 0)lc--;
//}
//
//int main()
//{
//	cin >> s1 >> s2;
//	if (Swap(s1, s2)) 
//	{
//		swap(s1, s2);
//		cout << '-';
//	}
//	la = s1.size(), lb = s2.size(), lc = la;
//	for (int i = 0; i < la; i++) a[la - 1 - i] = s1[i] - '0';
//	for (int i = 0; i < lb; i++) b[lb - 1 - i] = s2[i] - '0';
//	Del(c, a, b);
//	for (int i = lc - 1; i >= 0; i--) cout << c[i];
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//typedef long long LL;
//string s1, s2;
//LL a[100], b[100], c[100];
//int la, lb, lc;
//
//void mul(LL* c, LL* a, LL* b)
//{
//	for (int i = 0; i < la; i++)
//	{
//		for (int j = 0; j < lb; j++)
//		{
//			c[i + j] += a[i] * b[j];
//		}
//	}
//	for (int i = 0; i < lc; i++)
//	{
//		c[i + 1] += c[i] / 10;
//		c[i] %= 10;
//	}
//	while (lc > 1 && c[lc - 1] == 0) lc--;
//}
//
//int main()
//{
//	cin >> s1 >> s2;
//	la = s1.size(), lb = s2.size(), lc = la + lb;
//	for (int i = 0; i < la; i++) a[la - i - 1] = s1[i] - '0';
//	for (int i = 0; i < lb; i++) b[lb - i - 1] = s2[i] - '0';
//	mul(c, a, b);
//	for (int i = lc - 1; i >= 0; i--) cout << c[i];
//	
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//string s1;
//const int N = 1e5 + 10;
//int a[N], b, c[N];
//int la, lb, lc;
//
//void sub(int* c, int* a, int b)
//{
//	long long t = 0;
//	for (int i = lc - 1; i >= 0; i--)
//	{
//		t = 10 * t + a[i];
//		c[i] = t / b;
//		t %= b;
//	}
//	while (lc > 1 && c[lc - 1] == 0)lc--;
//}
//
//int main()
//{
//	cin >> s1 >> b;
//	la = s1.size(), lc = la;
//	for (int i = 0; i < s1.size(); i++) a[la - i - 1] = s1[i] - '0';
//	//for (int i = 0; i < s2.size(); i++) b[lb - i - 1] = s2[i];
//	sub(c, a, b);
//	for (int i = lc - 1; i >= 0; i--) cout << c[i];
//	return 0;
//}
//#include<iostream>
//using namespace std;
//
//const int N = 1e5 + 10;
//int n;
//int a[N], b[N], g[N], k[N];
//
//int find(int x, int y)
//{
//	for (int i = n; i >= 1; i--)
//	{
//		if (x >= a[i] && y >= b[i] && x <= g[i] + a[i] && y <= k[i] + b[i]) return i;
//	}
//	return -1;
//}
//
//
//int main()
//{
//	cin >> n;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> a[i] >> b[i] >> g[i] >> k[i];
//	}
//	int x, y; cin >> x >> y;
//	cout << find(x, y) << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int x,y,m,d,sum;
//int day[13] = { 0,31,29,31,30,31,30,31,31,30,31,30,31 };
//
//int main()
//{
//	cin >> x >> y; int year = 0;
//	for (int m = 1; m <= 12; m++)
//	{
//		for (int d = 1; d <= day[m]; d++)
//		{
//			int month = m, day1 = d;
//			year = (day1 % 10) * 1000 + (day1 / 10) * 100 + (month % 10) * 10 + (month / 10);
//			year = year * 10000 + month * 100 + day1;
//			if (year >= x && year <= y) sum++;
//		}
//	}
//	cout << sum << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e5 + 10;
//int a[N], b[N];
//int n;
//
//bool judge1()
//{
//	a[1] = 0;
//	for (int i = 2; i <= n + 1; i++)
//	{
//		a[i] = b[i - 1] - a[i - 1] - a[i - 2];
//		if (a[i] > 1 && a[i] < 0) return 0;
//	}
//	if (a[n + 1] != 0) return 0;
//	else return 1;
//}
//bool judge2()
//{
//	a[1] = 1;
//	for (int i = 2; i <= n + 1; i++)
//	{
//		a[i] = b[i - 1] - a[i - 1] - a[i - 2];
//		if (a[i] > 1 || a[i] < 0) return 0;
//	}
//	if (a[n + 1] != 0) return 0;
//	else return 1;
//}
//
//
//int main()
//{
//	int sum = 0;
//	cin >> n;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> b[i];
//	}
//	sum += judge1();
//	sum += judge2();
//	cout << sum << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//long long n,x;
//const int N = 2e5 + 10;
//long long f[N];
//#include<cmath>
//int main()
//{
//	cin >> n;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> x;
//		f[i] = f[i - 1] + x;
//	}
//	long long Max = -1e20, prevmin = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		Max = max(Max, f[i] - prevmin);
//		prevmin = min(prevmin, f[i]);
//	}
//	cout << Max << endl;
//	return 0;
////}
//#include<iostream>
//using namespace std;
//
//const int N = 1010;
//long long f[N][N];
//long long n, m, q;
//
//
//int main()
//{
//    cin >> n >> m >> q;
//    for (int i = 1; i <= n; i++)
//    {
//        for (int j = 1; j <= m; j++)
//        {
//            long long x; cin >> x;
//            f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + x;
//        }
//    }
//    for (int i = 1; i <= q; i++)
//    {
//        int x1, x2, y1, y2;
//        cin >> x1 >> y1 >> x2 >> y2;
//        cout << f[x2][y2] - f[x1 - 1][y2] - f[x2][y1 - 1] + f[x1 - 1][y1 - 1] << endl;
//    }
//    return 0;
//}
//#include<iostream>
//using namespace std;
//
//typedef long long LL;
//const int N = 5010;
//LL n, m;
//LL f[N][N], arr[N][N];
//#include<cmath>
//int main()
//{
//	cin >> n >> m;
//	for (int a = 1; a <= n; a++)
//	{
//		LL v, x, y;
//		cin >> x >> y >> v;
//		arr[++x][++y] += v;
//	}
//	n = 5001;
//	for (int x = 1; x <= n; x++)
//	{
//		for (int y = 1; y <= n; y++)
//		{
//			f[x][y] = f[x - 1][y] + f[x][y - 1] - f[x - 1][y - 1] + arr[x][y];
//		}
//	}
//	m = min(n, m); LL Max = 0;
//	for (int x1 = m; x1 <= n; x1++)
//	{
//		for (int y1 = m; y1 <= n; y1++)
//		{
//			int x2 = x1 - m + 1, y2 = y1 - m + 1;
//			Max = max(f[x1][y1] - f[x2 - 1][y1] - f[x1][y2 - 1] + f[x2 - 1][y2 - 1], Max);
//		}
//	}
//	cout << Max << endl;
//	return 0;
//}
//
////#include<iostream>
////using namespace std;
////
////long long f[300000];
////long long n;
//#include<cmath>
//int main()
//{
//	cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		long long x; cin >> x;
//		f[a] = f[a - 1] + x;
//	}
//	long long prevmin = 0, Max = -1e20;
//	for (int i = 1; i <= n; i++)
//	{
//		Max = max(Max, f[i] - prevmin);
//		prevmin = min(prevmin, f[i]);
//	}
//	cout << Max << endl;
//	return 0;
//}
#include<iostream>
using namespace std;
#include<cmath>

const int N = 5010;
int n,m;
int arr[N][N],f[N][N];


int main()
{
	cin >> n >> m;
	for (int a = 1; a <= n; a++)
	{
		int x, y, v;
		cin >> x >> y >> v;
		arr[++x][++y] += v;
	}
	n = 5010;
	for (int a = 1; a <= n; a++)
	{
		for (int b = 1; b <= n; b++)
		{
			f[a][b] = f[a - 1][b] + f[a][b - 1] - f[a - 1][b - 1] + arr[a][b];
		}
	}
	m = min(m, n); int ret = 0;
	for (int x2 = m; x2 <= n; x2++)
	{
		for (int y2 = m; y2 <= n; y2++)
		{
			int x1 = x2 - m + 1, y1 = y2 - m + 1;
			ret = max(ret, f[x2][y2] - f[x2][y1 - 1] - f[x1 - 1][y2] + f[x1 - 1][y1 - 1]);
		}
	}
	cout << ret << endl;
	return 0;
}