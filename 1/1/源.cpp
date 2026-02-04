#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace  std;
//#include<cstdio>]
//int l, b, d, o;
//int main()
//{
//	int n; cin >> n;
//	char arr[2000];
//	for (int a = 0; a <= n; a++)
//	{
//		arr[a] = getchar();
//	}
//	arr[n + 1] = '\0';
//	for (int a = 1; a <= n; a++)
//	{
//		if ((arr[a] >= 'a' && arr[a] <= 'z') || (arr[a] >= 'A' && arr[a] <= 'Z'))l++;
//		else if (arr[a] ==  ' ' || arr[a] == '\n') b++;
//	    else if (arr[a] >= '0' && arr[a] <= '9') d++;
//		else o++;
//	}
	//printf("letter = ""%d"",blank = ""%d"",digit = ""%d"",other = ""%d", l, b, d, o);
	//return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cstdio>
//int main()
//{
//	double mon;
//	while (cin >> mon)
//	{
//		if (mon <= 1600) printf("%.2lf\n", 0.00);
//		else if (mon > 1600 && mon <= 2500) printf("%.2lf\n", 0.05 * (mon - 1600));
//		else if (mon > 2500 && mon <= 3500) printf("%.2lf\n", 0.1 * (mon - 1600)); 
//		else if (mon > 3500 && mon <= 4500) printf("%.2lf\n", 0.15 * (mon - 1600));
//		else  printf("%.2lf\n", 0.2 * (mon - 1600));
//	}
//
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cmath>
//
//int main()
//{
//	int x, y;
//	cin >> x >> y;
//	int sum = 0;
//	int count = 0;
//	for (int a = x; a <= y; a++)
//	{
//		int flag = 1;
//		for (int b = 2; b <= sqrt(a); b++)
//		{
//			if (a % b == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			count++;
//			sum += a;
//		}
//	}
//	cout << count << ' ' << sum << endl;
//	return 0;
//}
//
//#include<stdio.h>
//double sum;
//int n;
//int ch;
//int mo;
//int main()
//{
//	ch = 2;
//	mo = 1;
//	sum += 1.0 * ch / mo;
//	scanf("%d", &n);
//	for (int a = 0; a < n - 1; a++)
//	{
//		int ret = mo;
//		mo = ch;
//		ch = ch + ret;
//		sum += 1.0 * ch / mo;
//	}
//	printf("%.2lf", sum);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//int a, n;
//int sum;
//int main()
//{
//	cin >> a >> n;
//	for (int i = 1; i <= n; i++)
//	{
//		int t = 0;
//		for (int b = 1; b <= i; b++)
//		{
//			t = t * 10 + a;
//		}
//		sum += t;
//	}
//	cout << sum << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cmath>
//int n, m;
//int arr[100000];
//int id;
//int sum;
//int main()
//{
//	sum = 1;
//	cin >> n >> m;
//	for (int a = n; a <= m; a++)
//	{
//		sum = 1;
//		for (int b = 2; b <= (a / 2); b++)
//		{
//			if (a % b == 0) sum += b;
//		}
//		if (sum == a)
//		{
//			arr[++id] = a;
//		}
//	}
//	for (int c = 1; c <= id; c++)
//	{
//		int a = arr[c];
//		cout << arr[c] << ' ' << '=' << ' ' << 1 << ' ';
//		for (int b = 2; b <= (a / 2); b++)
//		{
//			if (a % b == 0) cout << '+' << ' ' << b << ' ';
//		}
//		cout << endl;
//	}
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<cmath>
//#include<algorithm>
//int arr[30];
//int main()
//{
//    int n;
//    cin >> n;
//    for (int a = 0; a < n; a++)
//    {
//        cin >> arr[a];
//    }
//    int min = 0, max = 0;
//    for (int a = 0; a < n; a++)
//    {
//        if (arr[min] > arr[a]) min = a;
//    }
//    swap(arr[min], arr[0]);
//    for (int a = 0; a < n; a++)
//    {
//        if (arr[max] < arr[a]) max = a;
//    }
//    swap(arr[max], arr[n - 1]);
//    for (int a = 0; a < n; a++)
//    {
//        cout << arr[a] << ' ';
//    }
//    return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int year,num;
//char arr[4];
//
//int main()
//{
//	int time = 0;
//	int count;
//	cin >> year >> count;
//	int num = 0;
//	if (year <= 9 && year >= 0 && count == 2)
//	{
//		for (int a = 0; a < 4; a++)
//		{
//			if (!year) arr[a] = '0';
//			else
//			{
//				arr[a] = (year % 10) + '0';
//				year /= 10;
//			}
//		}
//	}
//	else
//	{
//		while (count != num)
//		{
//			num = 0;
//			int year2 = year;
//			bool dig[20000] = { 0 };
//			while (year2)
//			{
//				int b = (year2 % 10);
//				year2 /= 10;
//				if (dig[b] == true) continue;
//				dig[b] = true;
//				num++;
//			}
//			int cou = 0;
//			while (year2)
//			{
//				int b = (year2 % 10);
//				year2 /= 10;
//				dig[b] = true;
//				cou++;
//			}
//			if (dig[0] == false && cou < 4) num++;
//			if (count == num) break;
//			else time++, year++;
//		}
//		for (int a = 0; a < 4; a++)
//		{
//			if (!year) arr[a] = '0';
//			else
//			{
//				arr[a] = (year % 10) + '0';
//				year /= 10;
//			}
//		}
//	}
//	cout << time << ' ';
//	for (int a = 3; a >= 0; a--)
//	{
//		cout << arr[a];
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//
//int main()
//{
//	int n;
//	int arr[30];
//	cin >> n;
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr[a];
//	}
//	int sum = 0;
//	int dig = 0;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < n; b++)
//		{
//			if (a == b) continue;
//			dig = arr[a] * 10 + arr[b];
//			sum += dig;
//		}
//	}
//	cout << sum << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int arr[30000];
//long long des;
//int n;
//int main()
//{
//	cin >> n;
//
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr[a];
//	}
//	long long max = 0;
//	for (int a = 0; a < n; a++)
//	{
//		if (max < arr[a] && max != arr[a])
//		{
//			des = a;
//			max = arr[a];
//		}
//	}
//	cout << max << ' ' << des << endl;
//	return 0;
//}
#include <stdio.h>
#include <math.h>

#include <stdio.h>

int CountDigit(int number, int digit)
{
    int count = 0;
    if (number < 0)
    {
        number = -number;
    }
    if (number == 0 && digit == 0)
    {
        return 1;
    }
    while (number > 0)
    {
        if (number % 10 == digit)
        {
            count++;
        }
        number /= 10;
    }
    return count;
}
int main()
{
    int number, digit;

    scanf("%d %d", &number, &digit);
    printf("Number of digit %d in %d: %d\n", digit, number, CountDigit(number, digit));

    return 0;
}