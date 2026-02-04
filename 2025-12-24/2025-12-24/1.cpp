//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<cmath>
//#include<cstring>
//using namespace std;
//
//int arr[10];
//int sz[10];
//
//int calc(int change)
//{
//	int sum = 0;
//	int a = change;
//	while (a)
//	{
//		sum++;
//		a &= a - 1;
//	}
//	return sum;
//}
//
//int main()
//{
//	int n; cin >> n;
//	while (n--)
//	{
//		memset(arr, 0, sizeof arr);
//		for (int a = 0; a < 5; a++)
//		{
//			for (int b = 0; b < 5; b++)
//			{
//				char x; cin >> x;
//				if (x == '0') arr[a] |= (1 << b);
//			}
//		}
//		int ret = 0x3f3f3f3;
//		for (int a = 0; a < (1 << 5); a++)
//		{
//			int change = a;
//			memcpy(sz, arr,sizeof arr);
//			int count = 0;
//			for (int b = 0; b < 5; b++)
//			{
//				count += calc(change);
//				sz[b] = sz[b]^change^(change << 1)^(change >> 1);
//				sz[b] &= (1 << 5) - 1;
//				sz[b + 1] ^= change;
//				change = sz[b];
//			}
//			if (!sz[4]) ret = min(ret, count);
//		}
//		if (ret > 6)cout << -1 << endl;
//		else cout << ret << endl;
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int arr[30];
//int bt[30];
//int n;
//
//int judge(int j,int ch)
//{
//	int sum = 0;
//	for (int a = 0; a < n; a++)
//	{
//		if (((j >> a) & 1) == 0 && (((ch >> a) & 1) == 1))sum++;
//		else if (((j >> a) & 1) == 1 && (((ch >> a) & 1) == 0)) return -1;
//	}
//	return sum;
//}
//
//int finish()
//{
//	int ret = 0xf3f3f3f;
//	for (int j = 0; j < (1 << n); j++)
//	{
//		int flag = 1;
//		memcpy(bt, arr, sizeof arr);
//		int count = 0;
//		int change = j;
//		for (int b = 1; b <= n; b++)
//		{
//			int c = judge(bt[b],change);
//			if (c == -1)
//			{
//				flag = 0;
//				break;
//			}
//			else count += c;
//			bt[b] = change;
//			change = (bt[b] << 1) ^ (bt[b] >> 1) ^ bt[b - 1];
//			change &= (1 << n) - 1;
//		}
//		if (flag) ret = min(ret, count);
//	}
//	if (ret == 0xf3f3f3f) return -1;
//	else return ret;
//}
//
//int main()
//{
//	int t = 0; cin >> t;
//	for(int o = 1;o <= t;o++)
//	{
//		memset(arr, 0, sizeof arr);
//      	cin >> n;
//		for (int i = 1; i <= n; i++)
//		{
//			for (int b = 0; b < n; b++)
//			{
//				int x; cin >> x;
//				if (x == 1) arr[i] |= (1 << b);
//			}
//		}
//		printf("Case %d: %d\n", o, finish());
//	}
//	return 0;
//}
//
//#include<iostream>
//#include<unordered_map>
//#include<cmath>
//using namespace std;
//
//const int N = 1e5 + 10;
//int arr[N];
//unordered_map<int, int> mp;
//
//int main()
//{
//	int t; cin >> t; int ret = 0;
//	while (t--)
//	{
//		int n; cin >> n;
//		for (int a = 1; a <= n; a++)
//		{
//			cin >> arr[a];
//		}
//		int left = 1, right = 1;
//		while(right <= n)
//		{
//			mp[arr[right]]++;
//			while (mp[arr[right]] > 1)
//			{
//				mp[arr[left++]]--;
//			}
//			ret = max(ret,right - left + 1);
//			right++;
//		}
//	}
//	cout << ret << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<unordered_map>
//
//const int N = 1e6 + 10;
//int arr[N];
//unordered_map<int, int>mp;
//
//int main()
//{
//	int left = 1, right = 1;
//	int n,m; cin >> n >> m;
//	for (int a = 1; a <= n; a++) cin >> arr[a];
//	int l = 1; int len = n; int ret = n;
//	while (right <= n)
//	{
//		mp[arr[right]]++;
//		int c = 0;
//		while (mp.size() == m)
//		{
//			len = right - left + 1;
//			if (ret > len)
//			{
//				ret = len;
//				l = left;
//			}
//			mp[arr[left]]--;
//			if (mp[arr[left]] == 0)
//			{
//				c = left;
//				break;
//			}
//			left++;
//		}
//		mp[arr[c]]++;
//		right++;
//	}
//	cout << l << ' ' << l + len - 1 << endl;
//	return 0;
//}
#include<iostream>
using namespace std;

const int N = 1e6 + 10;
int mp[N];
int arr[N];

int main()
{
	int n, m; cin >> n >> m;
	int left = 1, right = 1, kind = 0; int begin = 0;
	for (int a = 1; a <= n; a++) cin >> arr[a];
	int ret = n, len = n;
	while (right <= n)
	{
		if (mp[arr[right]]++ == 0) kind++;
		while (kind == m)
		{
			len = right - left + 1;
			if (ret > len)
			{
				ret = len;
				begin = left;
			}
			if (mp[arr[left]]-- == 1)kind--;
			left++;
		}
		right++;
	}
	cout << begin << ' ' << ret + begin - 1 << endl;
	return 0;
}
