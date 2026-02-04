#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//#include<vector>
//
//const int N = (int)1e5 + 10;
//vector<int> arr[N];
//bool st[N];
//int n;
////void dfs(int x)
////{
////	st[x] = true;
////	cout << x << ' ';
////	for (auto a : arr[x])
////	{
////		if (!st[a])
////		{
////			dfs(a);
////		}
////	}
////}
//#include<queue>
//void bfs(int x)
//{
//	queue<int> q;
//	q.push(x);
//	st[x] = true;
//	while (q.size())
//	{
//		int a = q.front(); q.pop();
//		cout << a << ' ';
//		for (int e : arr[a])
//		{
//			if (!st[e])
//			{
//				q.push(e);
//				st[e] = true;
//			}
//		}
//	}
//}
//void tree()
//{
//	for (int a = 1; a < n; a++)
//	{
//		int x, y;
//		cin >> x >> y;
//		arr[x].push_back(y);
//		arr[y].push_back(x);
//	}
//}
//int main()
//{
//	cin >> n;
//	tree();
//	bfs(1);
//	return 0;
//}
//
//
//#include<iostream>
//using namespace std;
//#include<queue>
//
//const int N = (int)1e5 + 10;
//int e[N * 2], ne[N * 2],he[N];
//bool st[N * 2];
//int id;
//int n;
//
//void Add(int x, int y)
//{
//	e[++id] = y;
//	ne[id] = he[x];
//	he[x] = id;
//}
//
//void bfs(int x)
//{
//	queue<int> q;
//	q.push(x);
//	st[x] = true;
//	while (q.size())
//	{
//		int a = q.front(); q.pop();
//		cout << a << ' ';
//		for (int b = he[a]; b; b = ne[b])
//		{
//			int c = e[b];
//			if (!st[c])
//			{
//				st[c] = true;
//				q.push(c);
//			}
//	}
//	}
//}
////
////void dfs(int x)
////{
////	st[x] = true;
////	cout << x << ' ';
////	for (int a = he[x]; a; a = ne[a])
////	{
////		if (!st[e[a]])
////		{
////			dfs(e[a]);
////		}
////	}
////}
//int main()
//{
//	cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		int x, y;
//		cin >> x >> y;
//		Add(x, y);
//		Add(y, x);
//	}
//	bfs(1);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e6 + 10;
//int ne[N];
//
//int main()
//{
//	int n;
//	cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		int x;
//		cin >> x;
//		ne[a] = x;
//	}
//	int h;
//	cin >> h;
//	for (int a = h; a; a = ne[a])
//	{
//		cout << a << ' ';
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e6 + 10;
//int e[N],ne[N];
//int mp[N];
//int n,id;
//
//int main()
//{
//	e[1] = 1;
//	id = 1;
//	mp[1] = id;
//	int n;
//	cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		int b, x;
//		cin >> b >> x;
//		int p = mp[x];
//		switch (b)
//		{
//		case 1:
//			int y;
//			cin >> y;
//			e[++id] = y;
//			mp[y] = id;
//			ne[id] = ne[p];
//			ne[p] = id;
//			break;
//		case 2:
//			cout << e[ne[p]] << endl;
//			break;
//		case 3:
//			ne[p] = ne[ne[p]];
//			break;
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e5 + 10;
//int pre[N],ne[N];
//bool mp[N];
//int h;
//int n;
//
//int main()
//{
//	pre[1] = h;
//	ne[h] = 1;
//	cin >> n;
//	for (int i = 2; i <= n; i++)
//	{
//		int k, p;
//		cin >> k >> p;
//		if (p == 0)
//		{
//			ne[i] = k;
//			pre[i] = pre[k];
//			ne[pre[k]] = i;
//			pre[k] = i;
//		}
//		else
//		{
//			pre[i] = k;
//			ne[i] = ne[k];
//			pre[ne[k]] = i;
//			ne[k] = i;
//		}
//	}
//	int n;
//		cin >> n;
//		while(n--)
//		{
//			int m;cin >> m;
//			if (mp[m]) continue;
//
//			ne[pre[m]] = ne[m];
//			pre[ne[m]] = pre[m];
//			mp[m] = true;
//		}
//		for (int i = ne[h]; i; i = ne[i])
//		{
//			cout << i << ' ';
//		}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 110;
//int ne[N];
//int h, n, m;
//
//int main()
//{
//	cin >> n >> m;
//	for (int a = 1; a <= n; a++)
//	{
//		ne[a] = a + 1;
//	}
//	ne[n] = 1;
//	int i = n;
//	while (n--)
//	{
//		for (int b = 1; b < m; b++)
//		{
//			i = ne[i];
//		}
//		cout << ne[i] << ' ';
//		ne[i] = ne[ne[i]];
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<string>
//long long Stack[3000];	
//int h, id;
//bool empty()
//{
//	return h == id;
//}
//void push(int x)
//{
//	Stack[++id] = x;
//}
//void pop()
//{
//	if (empty())
//		cout << "Empty" << endl;
//	else
//		id--;
//}
//void query()
//{
//	if (empty()) cout << "Anguei!" << endl;
//	else cout << Stack[id] << endl;
//}
//void size()
//{
//	cout << id - h << endl;
//}
//int main()
//{
//	int n;
//	cin >> n;
//	while (n--)
//	{
//		int m;
//		cin >> m;
//		while (m--)
//		{
//			string s;
//			cin >> s;
//			if (s == "push")
//			{
//				int x; cin >> x;
//				push(x);
//			}
//			else if (s == "pop")
//			{
//				pop();
//			}
//			else if (s == "query")
//			{
//				query();
//			}
//			else if (s == "size")
//			{
//				size();
//			}
//			else
//			{
//				continue;
//			}
//		}
//		
//	}
//	return 0;
//}
#include<iostream>
using namespace std;
#include<stack>

int main()
{
	string ss;
	cin >> ss;
	stack<int> s;
	int num = 0;
	for (int a = 0; a < ss.size(); a++)
	{
		if (ss[a] >= '0' && ss[a] <= '9')
		{
			num = num * 10 + ss[a] - '0';
		}
		else if (ss[a] == '.')
		{
			s.push(num);
			num = 0;
			continue;
		}
		else if (ss[a] == '@') break;
		else
		{
			int b = s.top(); s.pop();
			int a = s.top(); s.pop();
			if (ss[a] == '+')
			{
				int c = (a + b);
				s.push(c);
			}
			else if (ss[a] == '-')
			{
				int c = (a - b);
				s.push(c);
			}
			else if (ss[a] == '*')
			{
				int c = (a * b);
				s.push(c);
			}
			else
			{
				int c = (a / b);
				s.push(c);
			}
		}
	}
	cout << s.top() << endl;
	return 0;
}