#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//
//int a1, a2;
//
//int main()
//{
//	cin >> a1, a2;
//	int con = a2 - a1;
//	int n;
//	cin >> n;
//cout << a1 + (n - 1) * con << endl;
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int m, t, s;
//
//int main()
//{
//	cin >> m >> t >> s;
//	if (t == 0)
//		cout << 0;
//	if (m - s / t - 1 < 0)
//		cout << 0;
//	else
//	{
//		int a = 0;
//		a = s / t;
//		if (a == 0)
//			cout << m - s / t;
//		else
//			cout << m - s / t - 1;
//	}
//	return 0;
//}


//#include<iostream>
//using namespace std;
//
//int a, n;
//int main()
//{
//	int b = 0;
//	int sum = 0;
//	cin >> n;
//	for (b = 0; b < n; b++)
//	{
//		cin >> b;
//		sum += b;
//	}
//	double e = 0;
//	e = (sum * 1.0 / n);
//	cout << e;
//}


//#include<cstdio>
//#include<iostream>
//using namespace std;
//
//int n, gold, sliver, ton, sum;
//int b, c, d;
//
//int main()
//{
//	cin >> n;
//	int a = 0;
//	for (a = 0; a < n; a++)
//	{
//		cin >> b >> c >> d;
//		gold += b;
//		sliver += c;
//		ton += d;
//	}
//	cout << gold << ' ' << sliver << ' ' << ton << ' ';
//	cout << gold + sliver + ton;
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int n, pat, cure;
//double ini;
//int main()
//{
//	cin >> n;
//	int a = 0;
//	cin >> pat >> cure;
//	ini = cure * 1.0 / pat;
//	for (a = 1; a < n; a++)
//	{
//		double aaa;
//		cin >> pat >> cure;
//		aaa = cure * 1.0 / pat;
//		if (ini - aaa > 0.05)
//			cout << "better" << endl;
//		else if (aaa - ini > 0.05)
//			cout << "worse" << endl;
//		else
//			cout << "same" << endl;
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//
//int main()
//{
//    int i = 1;
//    int count = 0;
//    for (i = 1; i < 2020; i++)
//    {
//        int m = i;
//        while(m)
//        {
//            if (m % 10 == 9)
//            {
//                count++;
//                break;
//            }
//            m /= 10;
//        }
//    }
//    cout << count;
//    return 0;
//}
// 64 位输出请用 printf("%lld")

//#include<cstdio>
//#include<iostream>
//#include<cmath>
//using namespace std;
//
//
//
//int main()
//{
//	int n, a;
//	int a1, a2;
//	cin >> n;
//	for (int b = 0; b < n; b++)
//	{
//		cin >> a;
//		int last = 1;
//		a1 = 1;
//		a2 = 1;
//		for (int c = 0; c < a - 2; c++)
//		{
//			last = a1 + a2;
//			a1 = a2;
//			a2 = last;
//		}
//		cout << last << endl;;
//	}
//	return 0;
//}

//
//#include<iostream>
//#include<cstdio>
//using namespace std;
//
//double sum;
//int n;
//
//int main()
//{
//	sum = 1;
//	long long n = 0;
//	cin >> n;
//	int d = 1;
//	for (int a = 1; a <= n; a++)
//	{
//		int b = 0;
//		d *= a;
//		sum += 1.0 / d;
//	}
//	printf("%.10lf", sum);
//	return 0;
//}


//
//#include<cstdio>
//#include<iostream>
//using namespace std;
//
//int n;
//
//int main()
//{
//	cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		for (int i = 1; i <= a; i++)
//		{
//			printf("%c",'*');
//		}
//		printf("\n");
//	}
//	return 0;
//}

//
//#include<cstdio>
//#include<iostream>
//using namespace std;
//
//
//int main()
//{
//	int a, b, f;
//	char c;
//	cin >> a >> b;
//	cin >> c >> f;
//	if (f == 0)
//	{
//		for (int r = 0; r < a; r++)
//		{
//			for (int p = 0; p < b; p++)
//			{
//				if (r == 0 || r == a - 1 || p == 0 || p == b - 1)
//					cout << c;
//				else
//					cout << ' ';
//			}
//			cout << endl;
//		}
//	}
//	else
//	{
//		for (int u = 0; u < a; u++)
//		{
//			for (int o = 0; o < b; o++)
//			{
//				cout << c;
//			}
//			printf("\n");
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//#include<cstdio>
//using namespace std;
//#include<cmath>
//int main()
//{
//	int count = 0;
//	int n = 0;
//	cin >> n;
//	int a = 2;
//	while(1)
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
//		}
//		if (count == n)
//		{
//			cout << a;
//			break;
//		}
//		a++;
//	}
//	return 0;
//}




//#include<cmath>
//#include<iostream>
//using namespace std;
//
//
//int main()
//{
//	int a = 0;
//	for (a = 100; a <= 999; a++)
//	{
//		int sum = 0;
//		int m = a;
//		while(m)
//		{
//			sum += (int)pow(m % 10, 3);
//			m /= 10;
//		}
//		if (sum == a)
//		{
//			cout << a << endl;
//		}
//	}
//	return 0;
//}
//#include<cstdio>
//#include<iostream>
//#include<cstring>
//using namespace std;
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	memset(arr,10,sizeof(arr[0]));
//	int i = 0;
//	for (int i : arr);
//	{
//		cout << i << ' ';
//	}
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int arr[10000] = { 0 };
//	int n;
//	cin >> n;
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr[a];
//	}
//	int x;
//	cin >> x;
//	for (int a = 0; a < n; a++)
//	{
//		if (arr[a] == x)
//		{
//			cout << a;
//			return 0;
//		}
//	}
//	cout << -1;
//	return 0;
//}
//
//#include<cstdio>
//#include<iostream>
//using namespace std;
//
//int arr[100] = { 0 };
//int main()
//{
//	int n = 0;
//	cin >> n;
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr[a];
//	}
//	for (int b = n - 1; b >= 0; b--)
//	{
//		 cout << arr[b] << ' ';
//	}
//	return 0;
//}

//
//#include<iostream>
//#include<cstdio>
//using namespace std;
//
//int arr1[1000];
//int arr2[1000];
//int main()
//{
//	int n = 0;
//	cin >> n;
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr1[a];
//	}
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr2[a];
//	}
//	int sum = 0;
//	for (int a = 0; a < n; a++)
//	{
//		sum += arr1[a] * arr2[a];
//	}
//	cout << sum;
//	return 0;
//}
//
//#include<iostream>
//#include<cstdio>
//using namespace std;
//
//int arr[110];
//int main()
//{
//	int n;
//	cin >> n;
//	int a1 = 0, a2 = 0, a3 = 0, a4 = 0;
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr[a];
//	}
//	//int arr[10] = { 1,11,21,31,41,51,61,71,81,91 };
//	for (int a = 0; a < n; a++)
//	{
//		if (arr[a] >= 0 && arr[a] <= 18)
//			a1++;
//		else if (arr[a] >= 19 && arr[a] <= 35)
//			a2++;
//		else if (arr[a] >= 36 && arr[a] <= 60)
//			a3++;
//		else
//			a4++;
//	}
//	//printf("%.2lf%%\n%.2lf%%\n%.2lf%%\n%.2lf%%\n", 100*a1 / n * 1.0,100* a2 / n * 1.0, 100*a3 / n * 1.0, 100*a4 / n * 1.0);
//	printf("%.2lf%%\n", 100 * a1 * 1.0 / n);
//	printf("%.2lf%%\n", 100 * a2 * 1.0 / n);
//	printf("%.2lf%%\n", 100 * a3 * 1.0 / n);
//	printf("%.2lf%%\n", 100 * a4 * 1.0 / n);
//	return 0;
//}

//
//#include<iostream>
//#include<cstdio>
//using namespace std;
//
//const int a = 5010;
//int arr[a];
//int a1 = 0;
//int a2 = 0;
//int main()
//{
//	int n = 0;
//	cin >> n;
//	for (int b = 1; b <= n; b++)
//	{
//		arr[b] = 0;
//	}
//	for (int b = 1; b <= n; b++)
//	{
//		if (b % 2 == 0)
//			arr[b] = 1;
//	}
//	for (int c = 3; c <= n; c++)
//	{
//		for (int d = 1; d <= n; d++)
//		{
//			if (d % c == 0)
//			{
//				if (arr[d] == 1)
//					arr[d] = 0;
//				else
//					arr[d] = 1;
//			}
//		}
//	}
//		for (int d = 1; d <= n; d++)
//		{
//			if (arr[d] == 0)
//				cout << d << ' ';
//		}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int arr[21];
//int count;
//int main()
//{
//	int n = 0;
//	cin >> n;
//	int b = 1;
//	int count = 0;
//	arr[1] = 0;
//	for (b = 2; b <= n; b++)
//	{
//		cin >> arr[b];
//	for (int c = 1;c <= b; c++)
//	{
//	        count = 0;
//			if(arr[c] < arr[c + 1])
//				{
//				count++;
//				}
//	}
//	arr[b] = count;
//	}
//	for (int g = 1; g <= n; g++)
//	{
//		cout << arr[g] << ' ';
//	}
//	return 0;
//}

//#include<stdio.h>
//#include<math.h>
//int a;
//
//int main()
//{
//    scanf("%d", &a);
//    int b = a;
//    int sum = 0;
//    while (a)
//    {
//        sum += pow(a % 10, 3);
//        a /= 10;
//    }
//    if (b == sum)
//    {
//        printf("yes");
//    }
//    else
//    {
//        printf("no");
//    }
//    return 0;
//}
//#include<stdio.h>
////#include<math.h>
////
////double x;
////
//int main()
//{
////    scanf("%lf", &x);
////    double b = x;
////    if (x >= 0 && x <= 1)
////        x = 2 * sqrt(x);
////    else
////        x = 10 * x + 1;
////    printf("y=f(%.2lf)=%.2lf",b, x);
//	printf("%d", 4 % 7);
//   return 0;
//}
//
//#include<stdio.h>
//
//int day;
//
//int main()
//{
//	int add = 0;
//	while (scanf("%d", &add) != -1)
//	{
//		day = 6;
//		day += add;
//		switch (day % 7)
//		{
//		case 0:
//			printf("星期日\n");
//			break;
//		case 1:
//			printf("星期一\n");
//			break;
//		case 2:
//			printf("星期二\n");
//			break;
//		case 3:
//			printf("星期三\n");
//			break;
//		case 4:
//			printf("星期四\n");
//			break;
//		case 5:
//			printf("星期五\n");
//			break;
//		case 6:
//			printf("星期六\n");
//			break;
//		}
//	}
//		return 0;
//}
//

//
//#include<stdio.h>
//#include<iostream>
//using namespace std;
//int a;
//
//int main()
//{
//	scanf("%d", &a);
//	if (a >= 90 && a <= 100)
//		cout << 'A';
//	else if (a >= 80 && a < 90)
//		cout << 'B';
//	else if (a > 69 && a < 80)
//		cout << 'C';
//	else
//		cout << 'D';
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int n;
//int arr[110];
//
//int main()
//{
//	cin >> n;
//	for (int b = 1; b <= n; b++)
//	{
//		cin >> arr[b];
//	}
//	cout << 0 << ' ';
//	for (int c = 2; c <= n; c++)
//	{
//		int count = 0;
//		for (int d = 1; d <= c; d++)
//		{
//			if (arr[d] < arr[c])
//				count++;
//		}
//		cout << count << ' ';
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int n;
//int arr[30];
//int main()
//{
//	cin >> n;
//	for (int b = 0; b < n; b++)
//	{
//		cin >> arr[b];
//	}
//	for (int b = 0; b < n - 1; b++)
//	{
//		for (int c = 0; c < n - 1 - b; c++)
//		{
//			if (arr[c] < arr[c + 1])
//			{
//				int tmp = arr[c];
//				arr[c] = arr[c + 1];
//				arr[c + 1] = tmp;
//			}
//		}
//	}
//	for (int b = 0; b < n; b++)
//	{
//		cout << arr[b] << endl;
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int arr[30][30];
//
//int main()
//{
//	int n;
//	arr[0][0] = 1;
//	arr[1][0] = 1;
//	arr[1][1] = 1;
//	cin >> n;
//	cout << 1 << endl;
//	//cout << 1 << ' ' << 1 << endl;
//	for (int a = 1; a < n; a++)
//	{
//		for (int b = 0; b <= a; b++)
//		{
//			if (b == 0 || b == a)
//			{
//				arr[a][b] = 1;
//				cout << arr[a][b] << ' ';
//			}
//			else
//			{
//				arr[a][b] = arr[a - 1][b - 1] + arr[a - 1][b];
//				cout << arr[a][b] << ' ';
//			}
//		}
//		cout << endl;
//	}
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//
//int arr[6][5];
//int cir1, cir2;
//int main()
//{
//	for (int a = 0; a < 5; a++)
//	{
//		arr[0][a] = 0;
//	}
//	for (int a = 1; a <= 5; a++)
//	{
//		for (int b = 0; b < 5; b++)
//		{
//			cin >> arr[a][b];
//		}
//	}
//	cin >> cir1 >> cir2;
//	for (int d = 0; d < 5; d++)
//	{
//		int tmp = arr[cir1][d];
//		arr[cir1][d] = arr[cir2][d];
//		arr[cir2][d] = tmp;
//	}
//	for (int a = 1; a <= 5; a++)
//	{
//		for (int b = 0; b < 5; b++)
//		{
//			cout << arr[a][b] << ' ';
//		}
//		cout << endl;
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//#include<cstdio>
//int m, n;
//int arr1[100][100];
//int arr2[100][100];
//
//int main()
//{
//	cin >> m >> n;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cin >> arr1[a][b];
//		}
//	}
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cin >> arr2[a][b];
//		}
//	}
//	int count = 0;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			if (arr1[a][b] == arr2[a][b])
//				count++;
//		}
//	}
//	printf("%.2lf", count * 1.0 / (m * n));
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//
//int arr[110][110];
//int n, m;
//int main()
//{
//	cin >> n >> m;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cin >> arr[a][b];
//		}
//	}
//	int c = 0;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cin >> c;
//			cout << c + arr[a][b] << ' ';
//		}
//		cout << endl;
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int arr[110][110];
//int n, m;
//
//int main()
//{
//	cin >> n >> m;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cin >> arr[a][b];
//		}
//	}
//	for (int a = 0; a < m; a++)
//	{
//		for (int b = 0; b < n; b++)
//		{
//			cin >> arr[b][a];
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int n, m;
//int arr1[110][110];
//int arr2[110][110];
//
//int main()
//{
//	cin >> n >> m;
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cin >> arr1[a][b];
//		}
//	}
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			arr2[a][b] = arr1[a][b];
//		}
//	}
//
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			if (a != 0 && a != n - 1 && b != 0 && b != m - 1)
//				arr2[a][b] = (int)((arr1[a - 1][b] + arr1[a][b] + arr1[a][b - 1] + arr1[a][b + 1] + arr1[a + 1][b]) / 5.0 + 0.5);
//		}
//	}
//	for (int a = 0; a < n; a++)
//	{
//		for (int b = 0; b < m; b++)
//		{
//			cout << arr2[a][b] << ' ';
//		}
//		cout << endl;
//	}
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//
//int n;
//int real[7];
//int buy[7];
//int all[7];
//
//int main()
//{
//	cin >> n;
//	for (int a = 0; a < 7; a++)
//	{
//		cin >> real[a];
//	}
//	for (int b = 0; b < n; b++)
//	{
//		int count = 0;
//		for (int a = 0; a < 7; a++)
//		{
//			cin >> buy[a];
//			for (int c = 0; c < 7; c++)
//			{
//				if (buy[a] == real[c])
//				{
//					count++;
//					break;
//				}
//			}
//		}
//		all[7 - count]++;
//	}
//	for (int a = 0; a < 7; a++)
//	{
//		cout << all[a] << ' ';
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	printf("%d%d", 'a', 'A');
//	return 0;
//}

//
//#include<stdio.h>
//
//int main()
//{
//
//	char arr[30] = { 0 };
//	fgets(arr, 30, stdin);
//	for (int a = 0; a < sizeof(arr) / sizeof(arr[0]); a++)
//	{
//		if (arr[a] >= 'a' && arr[a] <= 'z')
//		{
//			arr[a] -= 32;
//		}
//	}
//	printf("%s", arr);
//		return 0;
//}

//#include<stdio.h>
//int main()
//{
//	printf("%d", '9');
//	return 0;
////}
//#include<stdio.h>
//int main()
//{
//	char arr[256] = { 0 };
//	fgets(arr,256,stdin);
//	int count = 0;
//	for (int a = 0; a < sizeof(arr) / sizeof(arr[0]); a++)
//	{
//		if (arr[a] >= 48 && arr[a] <= 57)
//			count++;
//	}
//	printf("%d", count);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cstdio>
//#include<cctype>
//#include<cstring>
//int n;
//
//int main()
//{
//	char arr[30] = { 0 };
//	cin >> n;
//	for (int b = 0; b < n; b++)
//	{
//		scanf("%s", arr);
//		//scanf("%[^\n]s", arr);
//		for (int c = 0; c < strlen(arr); c++)
//		{
//			if (arr[0] >= 'a' && arr[0] <= 'z')
//				arr[0] -= 32;
//			if (c != 0 && arr[c] >= 'A' && arr[c] <= 'Z')
//				arr[c] += 32;
//		}
//		printf("%s\n", arr);
//    }
//	return 0;
//}
//#include <cstdio>
//int main()
//{
//	char arr[10] = { 0 };
//	fgets(arr, sizeof(arr), stdin);
//	printf("%s\n", arr);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cstring>
//const int N = 510;
//double judge;
//char arr1[N];
//char arr2[N];
//int main()
//{
//	cin >> judge;
//	cin >> arr1;
//	cin >> arr2;
//	int  count = 0;
//	for (int a = 0; a < strlen(arr1); a++)
//	{
//		if (arr1[a] == arr2[a])
//		{
//			count++;
//		}
//	}
//	double outcome = 1.0 * count / strlen(arr1);
//	if (outcome > judge)
//		cout << "yes";
//	else
//		cout << "no";
//	return 0;
//}
//
//#include<cstdio>
//using namespace std;
//#include<iostream>
//char arr1[110];
//
//int main()
//{
//	cin >> arr1;
//	for (int a = 0; a < strlen(arr1) - 1; a++)
//	{
//		cout << (char)(arr1[a] + arr1[a + 1]);
//}
//	cout << (char)(arr1[0] + arr1[strlen(arr1) - 1]);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cstring>
//#include<cstdio>
//
//char arr1[40];
//char arr2[40];
//int main()
//{
//	cin >> arr1;
//	cin >> arr2;
//	char* str1 = arr1;
//	char* str2 = arr2;
//	char* p1 = arr1;
//	char* p2 = arr2;
//	if (strlen(arr1) >= strlen(arr2))
//	{
//		char* cur = arr1;
//		while (*cur)
//		{
//			p1 = cur;
//			p2 = arr2;
//			while (*p1 == *p2 && *p2 != '\0')
//			{
//				p1++;
//				p2++;
//			}
//			if (*p2 == '\0')
//				break;
//			cur++;
//		}
//		if (*p2 == '\0')
//		{
//			printf("%s is substring of %s",arr2,arr1);
//			return 0;
//		}
//	}
//	 if (strlen(arr1) < strlen(arr2))
//	{
//		char* cur = arr2;
//		while (*cur)
//		{
//			p1 = cur;
//			p2 = arr1;
//			while (*p1 == *p2 && *p2 != '\0')
//			{
//				p1++;
//				p2++;
//			}
//			if (*p2 == '\0')
//				break;
//			cur++;
//		}
//		if (*p2 == '\0')
//		{
//			printf("%s is substring of %s",arr1,arr2);
//			return 0;
//		}
//	}
//	 printf("No substring");
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cstring>
//
//char key;
//char arr[1111];
//int main()
//{
//	int flag = 0;
//	cin >> arr;
//	for (int a = 0; a < strlen(arr); a++)
//	{
//		 int count = 0;
//		key = arr[a];
//		for (int b = 0; b < strlen(arr); b++)
//		{
//			if (key == arr[b])
//				count++;
//		}
//		if (count == 1)
//		{
//			flag = 1;
//			cout << key << endl;
//			break;
//		}
//	}
//	if(flag == 0)
//	cout << "no" << endl;
//	return 0;
//}

//#include<iostream>
//using namespace std;
//#include<cstring>
//
//char arr[1111];
//int num[128];
//int ch;
//int main()
//{
//	int  a = 0;
//	int c = 0;
//	int flag = 0;
//	while( (arr[c] = getchar() )!= '\n')
//	{
//		num[arr[c]]++;
//		c++;
//	}
//	int b = 0;
//	while (arr[b])
//	{
//		if (num[arr[b]] == 1)
//		{
//			flag = 1;
//			cout << arr[b] <<endl;
//			break;
//		}
//		b++;
//	}
//	if (flag == 0)
//		cout << "no"<<endl;
//	return 0;
//}


//#include<iostream>
//using namespace std;
//#include<string>
//int main()
//{
//	double pi = 3.14;
//	string a = to_string(pi);
//	cout << pi << endl;
//	cout << a << endl;
//	return 0;
//}

//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string s = "ddadad";
//	s.insert(2, "fsfs");
//	cout << s;
//	return 0;
//}

//#include<iostream>
//using namespace std;
//#include<string>
//int main()
//{
//	int i;
//	cin >> i;
//	string str;
//	int a, b, c;
//	string last;
//	string s2;
//	for (int h = 0; h < i; h++)
//	{
//		cin >> str;
//		if (str == "a" || str == "b" || str == "c")
//		{
//			cin >> a >> b;
//			if (str == "a")
//
//			{
//				c = a + b;
//				s2 = to_string(a) + '+' + to_string(b) + '=' + to_string(c);
//			}
//
//			else if (str == "b")
//			{
//				c = a - b;
//				s2 = to_string(a) + '-' + to_string(b) + '=' + to_string(c);
//			}
//			else
//			{
//				c = a * b;
//				s2 = to_string(a) + '*' + to_string(b) + '=' + to_string(c);
//			}
//			last = str;
//			cout << s2 << endl;
//			cout << s2.size() << endl;
//		}
//		else
//		{
//			cin >> b;
//			a = stoi(str);
//			if (last == "a")
//			{
//				c = a + b;
//				s2 = to_string(a) + '+' + to_string(b) + '=' + to_string(c);
//			}
//			else if (last == "b")
//			{
//				c = a - b;
//				s2 = to_string(a) + '-' + to_string(b) + '=' + to_string(c);
//			}
//			else
//			{
//				c = a * b;
//				s2 = to_string(a) + '*' + to_string(b) + '=' + to_string(c);
//
//			}
//			cout << s2 << endl;
//			cout << s2.size() << endl;
//		}
//	}
//return 0;
//}


//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int n;
//	cin >> n;
//	int flag = 1;
//	int sum = 0;
//	for (int a = 1; a <= n; a++)
//	{
//		flag = 1;
//		int g = a;
//		while (g)
//		{
//			int  b = 0;
//			b = g % 10;
//			g /= 10;
//			if (b == 7)
//			{
//				flag = 0;
//				break;
//			}
//			else if (a % 7 == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			sum += a * a;
//	}
//	cout << sum;
//	return 0;
//}


#include<iostream>
using namespace std;

int main()
{
	int a, b;
	int n;
	a = 1;
	b = 1;
	int c;
	cin >> n;
	while (n--)
	{
		int h;
		cin >> h;
		for (int d = 0; d < h - 2; d++)
		{
			c = a + b;
			a = b;
			b = c;
		}
		if (n == 1 || n == 2)
			cout << 1 << endl;
		else
			cout << c << endl;
	}
	return 0;
}