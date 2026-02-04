//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
////系数0 不打印
////n项+不打印
////指数1只打印x
////指数0不打印
//int main()
//{
//	int n; cin >> n;
//	for (int a = n; a >= 0; a--)
//	{
//		int x; cin >> x;
//		if (x == 0) continue;
//		if (x < 0)cout << '-';
//		else
//		{
//			if (a != n) cout << '+';
//		}
//		x = abs(x);
//		if (x != 1 || (x == 1 && a == 0)) cout << x;
//		if (a == 1)cout << 'x';
//		else if(a != 0)
//			cout << "x^" << a;
//	}
//	return 0;
//}
//using namespace std;
//#include<iostream>
//using namespace std;
//#include<cstdio>
//
//int arr[10][10];
//int n;
//
//int main()
//{
//	int i = 0;
//	int dx[4] = { 0,1,0,-1 };
//	int dy[4] = { 1,0,-1,0 };
//	cin >> n;
//	int x = 1,y = 1;
//	for (int a = 1; a <= n * n; a++)
//	{
//		arr[x][y] = a;
//		int b = x + dx[i],o = y + dy[i];
//		if (b < 1 || b > n || o < 1 || o > n || arr[b][o])
//		{
//			i = (i + 1) % 4;
//			b = x + dx[i]; o = y + dy[i];
//		}
//		x = b, y = o;
//	}
//	for (int a = 1; a <= n; a++)
//	{
//		for (int j = 1; j <= n; j++)
//		{
//			printf("%3d", arr[a][j]);
//		}
//		cout << endl;
//	}
//	return 0;
//}
//
//using namespace std;
//#include<iostream>
//#include<algorithm>
//
//string s1, s2;
//int p1,p2,p3;
//
//bool isdigt(char ch)
//{
//	return (ch >= '0' && ch <= '9');
//}
//
//bool ischar(char ch)
//{
//	return ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'));
//}
//
//void Add(char a, char b)
//{
//	string s3 = "";
//	if ((a >= b)|| a == b) s2 += "-";
//	if (b - a == 1)return;
//	for (char ch = a; ch < b; ch++)
//	{
//		if (p1 == 1 && ischar(a)) ch -= 32;
//		else if (p1 == 3) ch = '*';
//		for (int a = 0; a < p2; a++)
//		{
//			s3 += ch;
//		}
//	}
//	if (p3 == 2) reverse(s3.begin(), s3.end());
//	s2 += s3;
//}
//
//
//int main()
//{
//	cin >> p1 >> p2 >> p3;
//	cin >> s1;
//	int n = s1.size();
//	for (int a = 0; a < n; a++)
//	{
//		char ch = 
//	}
//	cout << s2 << endl;
//	return 0;
//}