#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//
//const int N = 120000;
//class list
//{
//	int a[N];
//	int n;
//public :
//	list()
//	{
//		n = 0;
//	 }
//	void push_back(int x)
//	{
//		a[++n] = x;
//	}
//	void print()
//	{
//		for (int b = 1; b <= n; b++)
//		{
//			cout << a[b] << ' ';
//		}
//		cout << endl;
//	}
//	void push_front(int x)
//	{
//		for (int b = n; b >= 1; b--)
//		{
//			a[b + 1] = a[b];
//		}
//		a[1] = x;
//		n++;
//	}
//	void push_spe(int p, int x)
//	{
//		for (int b = n; b >= p; b--)
//		{
//			a[b + 1] = a[b];
//		}
//		a[p] = x;
//		n++;
//	}
//	int find_pos(int x)
//	{
//		for (int b = 1; b <= n; b++)
//		{
//			if (a[b] == x)
//				return b;
//		}
//		return -1;
//	}
//	int find_count(int n)
//	{
//		return a[n];
//	}
//	void pop_back()
//	{
//		n--;
//	}
//	void pop_front()
//	{
//		for (int b = 1; b <= n; b++)
//		{
//			a[b] = a[b + 1];
//		}
//		n--;
//	}
//	void pop_spe(int p)
//	{
//		for (int b = p; b <= n; b++)
//		{
//			a[b] = a[b + 1];
//		}
//		n--;
//	}
//	void change(int p, int x)
//	{
//		a[p] = x;
//	}
//	void clean()
//	{
//		n = 0;
//	}
//};
////int main()
////{
////	push_back(5);
////	push_back(2);
////	push_back(0);
////	print();
////	push_front(6);
////	print();
////	push_spe(2, 8);
////	print();
////	/*int c = find_count(8);
////	cout << c;*/
////	int c = find_count(3);
////	cout << c << endl;
////	/*pop_back();
////	print();
////	pop_front();
////	print();*/
////	push_front(7);
////	push_front(0);
////	print();
////	pop_spe(3);
////	print();
////	change(3, 2);
////	change(4, 1);
////	print();
////	clean();
////	print();
////	return 0;
////}
////int main()
////{
////	class list s1;
////	class list s2;
////	s1.push_back(2);
////	s1.push_back(3);
////	s2.push_front(7);
////	s2.push_front(9);
////	s1.print();
////	s2.print();
////	return 0;
////}
//#include <stdio.h>
//#include <math.h>
//
//int prime(int p);
//int PrimeSum(int m, int n);
//
//int main()
//{
//    int m, n, p;
//
//    scanf("%d %d", &m, &n);
//    printf("Sum of ( ");
//    for (p = m; p <= n; p++) {
//        if (prime(p) != 0)
//            printf("%d ", p);
//    }
//    printf(") = %d\n", PrimeSum(m, n));
//
//    return 0;
//}
//
///* 你的代码将被嵌在这里 */
////
////int prime(int p)
////{
////    if (p == 2)
//        return 1;
//    int flag = 0;
//    for (int a = 2; a < p; a++)
//    {
//        flag = 1;
//        if (p % a == 0)
//            return 0;
//    }
//    if (flag == 1)
//        return 1;
//    else
//        return 0;
//}
//int PrimeSum(int m, int n)
//{
//    int sum = 0;
//    for (int a = m; a <= n; a++)
//    {
//        int flag = 1;
//        if (a <= 1)
//            flag = 0;
//        for (int b = 2; b < a; b++)
//        {
//            if (a % b == 0)
//            {
//                flag = 0;
//                break;
//            }
//        }
//        if (flag == 1)
//        {
//            sum += a;
//        }
//    }
//    return sum;
//}
//
//
//
//#include <stdio.h>
//
//int narcissistic(int number);
//void PrintN(int m, int n);
//
//int main()
//{
//    int m, n;
//
//    scanf("%d %d", &m, &n);
//    if (narcissistic(m)) printf("%d is a narcissistic number\n", m);
//    PrintN(m, n);
//    if (narcissistic(n)) printf("%d is a narcissistic number\n", n);
//
//    return 0;
//}
//
//int Pow(int x, int count)
//{
//    int b = 1;
//    for (int a = 1; a <= count; a++)
//    {
//       b *= x;
//    }
//    return b;
//}
//int narcissistic(int number)
//{
//    int sum = 0;
//    int a = 0;
//    int count = 0;
//    int d = number;
//    int u = number;
//    while (d)
//    {
//        d /= 10;
//        count++;
//    }
//    while (number)
//    {
//        a = (number % 10);
//        number /= 10;
//        sum += Pow(a, count);
//    }
//    if (u == sum)
//        return 1;
//    else
//        return 0;
//}
//void PrintN(int m, int n)
//{
//    int sum = 0;
//    for (int a = m; a <= n; a++)
//    {
//        if (narcissistic(a))
//            printf("%d\n", a);
//    }
//}
//#include <stdio.h>
//
//int is(int number);
//void count_sum(int a, int b);
//
//int main()
//{
//    int a, b;
//
//    scanf("%d %d", &a, &b);
//    if (is(a)) printf("%d is counted.\n", a);
//    if (is(b)) printf("%d is counted.\n", b);
//    count_sum(a, b);
//
//    return 0;
//}
////int is(int number)
//{
//    int a = number;
//    int sum = 0;
//    while (a)
//    {
//        int b = (a % 10);
//        a /= 10;
//        sum += b;
//    }
//    if (sum == 5)
//        return 1;
//    else
//        return 0;
//}
//void count_sum(int a, int b)
//{
//    int count = 0;
//    int sum = 0;
//    for (int c = a; c <= b; c++)
//    {
//        if (is(c) != 0)
//        {
//            count++;
//            sum += c;
//        }
//    }
//    printf("count = %d,", count);
//    printf(" sum = %d", sum);
//}
//#include <stdio.h>
//
//int gcd(int x, int y);
//
//int main()
//{
//    int x, y;
//
//    scanf("%d %d", &x, &y);
//    printf("%d\n", gcd(x, y));
//
//    return 0;
//}
//
//
//
//int gcd(int x, int y)
//{
//    int a = 1;
//    if (x > y)
//    {
//        int c = y;
//        y = x;
//        x = c;
//    }
//    while (a != 0 && x != 0)
//    {
//        a = y % x;
//        y = x;
//        x = a;
//    }
//    if (a == 0)
//        return y;
//    else
//        return a;
//}
//#include<iostream>
//using namespace std;
//#include<vector>
//int main()
//{
//	vector<int> a(10,721);
//	cout << a.size() << endl;
//	vector<int> b(9);
//	cout << b.empty() << endl;
//	for (auto b = a.begin(); b != a.end(); b++)
//	{
//		cout << *b << ' ';
//	}
//	cout << endl;
//	for (auto t : a)
//	{
//		cout << t << ' ';
//	}
//	a.push_back(0721);
//	a.push_back(0721);
//	cout << endl;
//	for (auto i : a)
//	{
//		cout << i << ' ';
//	}
//	a.pop_back();
//	cout << endl;
//	for (auto i : a)
//	{
//		cout << i << ' ';
//	}
//	cout << endl;
//	cout << a.front() << ' ' << a.back() << endl;
//	a.resize(3);
//	for (auto i : a)
//	{
//		cout << i << ' ';
//	}
//	a.clear();
//	cout << endl;
//	for (auto i : a)
//	{
//		cout << i << ' ';
//	}
//	cout << endl;
//	cout << 'a';
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//#include<vector>
//int n;
//int m;
//const int N = 2e6 + 10;
//vector<int> arr(N);
//int main()
//{
//	cin >> n >> m;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> arr[a];
//	}
//	while (m--)
//	{
//		int i = 0;
//		cin >> i;
//		cout << arr[i] << endl;
//	}
//	return 0;
//}
#include<iostream>
using namespace std;
#include<vector>
const int N = 1e4 + 10;
vector<int> arr[N];
int main()
{
	int n,q,a, i, j;
	cin >> n >> q;
	while (cin >> a >> i >> j)
	{
		if (a == 1)
		{
			int k = 0;
			cin >> k;
			arr[i].resize(N);
			arr[i][j] = k;
		}
		else
		{
			cout << arr[i][j] << endl;
		}
	}
	return 0;
}
