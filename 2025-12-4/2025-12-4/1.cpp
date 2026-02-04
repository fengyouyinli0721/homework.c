#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//
//string s1, s2;
//
//void dfs(int l1, int r1, int l2, int r2)
//{
//	if (l1 > r1) return;
//	int p = 0;
//	while (s1[p] != s2[l2]) p++;
//	dfs(l1, p - 1,l2 + 1,r2 - r1 + p);
//	dfs(p + 1, r1, r2 - r1 + p + 1, r2);
//	cout << s1[p];
//}
//int main()
//{
//	cin >> s1 >> s2;
//	dfs(0, s1.size() - 1, 0, s2.size() - 1);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//string s1, s2;
//
//void dfs(int l1, int r1, int l2, int r2)
//{
//	if (r1 < l1) return;
//	int p = 0;
//	while (s1[p] != s2[r2]) p++;
//	cout << s1[p];
//	dfs(l1, p - 1, l2, l2 + p - l1 - 1);
//	dfs(p + 1, r1, l2 + p - l1, r2 - 1);
//}
//int main()
//{
//	cin >> s1 >> s2;
//	dfs(0, s1.size() - 1, 0, s2.size() - 1);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int l[20000];
//int r[20000];
//
//void dfs1(int root)
//{
//	if (!root) return;
//	cout << root << ' ';
//	dfs1(l[root]);
//	dfs1(r[root]);
//}
//void dfs2(int root)
//{
//	if (!root) return;
//	dfs2(l[root]);
//	cout << root << ' ';
//	dfs2(r[root]);
//}
//void dfs3(int root)
//{
//	if (!root) return;
//	dfs3(l[root]);
//	dfs3(r[root]);
//	cout << root << ' ';
//}
//#include<queue>
//
//void bfs(int root)
//{
//	queue<int> q;
//	q.push(root);
//	while (q.size())
//	{
//		int a = q.front(); q.pop();
//		cout << a << ' ';
//			if (l[a] != 0)
//				q.push(l[a]);
//			if (r[a] != 0)
//				q.push(r[a]);
//	}
//}
//int main()
//{
//	int n = 0;
//	cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		int x, y;
//		cin >> x >> y;
//		l[a] = x;
//		r[a] = y;
//	}
//	dfs1(1);
//	cout << endl;
//	dfs2(1);
//	cout << endl;
//	dfs3(1);
//	cout << endl;
//	bfs(1);
//	cout << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<cmath>
//const int N = 1e6 + 10;
//int l[N], r[N];
//
//int dfs(int root)
//{
//	if (!root) return 0;
//	return max(dfs(l[root]),dfs(r[root])) + 1;
//}
//
//int main()
//{
//	int n;
//	cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> l[a] >> r[a];
//  }
//	int count = dfs(1);
//	cout << count << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int l[2000];
//int r[2000];
//
//void dfs(int x)
//{
//	if ((char)x == '*') return;
//	cout << (char)x;
//	dfs(l[x]);
//	dfs(r[x]);
//}
//
//int main()
//{
//	int n;
//	cin >> n;
//	char b, c, d;
//	cin >> b >> c >> d;
//	char y = b;
//	l[b] = c;
//	r[b] = d;
//	for (int a = 2; a <= n; a++)
//	{
//		cin >> b >> c >> d;
//		l[b] = c;
//		r[b] = d;
//	}
//	dfs(y);
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e6 + 10;
//int l[N], r[N];
//
//void dfs1(int root)
//{
//	if (!root) return;
//	cout << root  << ' ';
//	dfs1(l[root]);
//	dfs1(r[root]);
//}
//void dfs2(int root)
//{
//	if (!root) return;
//	dfs2(l[root]);
//	cout << root << ' ';
//	dfs2(r[root]);
//}
//void dfs3(int root)
//{
//	if (!root) return;
//	dfs3(l[root]);
//	dfs3(r[root]);
//	cout << root << ' ';
//}
//
//
//
//int main()
//{
//	int n; cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> l[a] >> r[a];
//	}
//	dfs1(1);
//	cout << endl;
//	dfs2(1);
//	cout << endl;
//	dfs3(1);
//	cout << endl;
//	return 0;
//}

#include<iostream>
using namespace std;
#include<vector>
#include<cmath>
#include<queue>
const int N = 110;
vector<int> arr[N];
int fa[N];
int dest[N];
int n;
int dfs(int x)
{
	if (!x) return 0;
	int ret = 0;
	for (auto e : arr[x])
	{
		ret = max(ret, dfs(e));
	}
	return ret + 1;
}
int bfs(int x)
{
	queue<int> q;
	q.push(x);
	int ret = 1;
	while (!q.empty())
	{
		int sz = q.size();
		ret = max(sz, ret);
		while (sz--)
		{
			int a = q.front(); q.pop();
			for (auto e : arr[a])
			{
				q.push(e);
			}
		}
	}
	return ret;
}

int posi(int x, int y)
{
	while (x!= 1)
	{
		dest[fa[x]] = dest[x] + 1;
		x = fa[x];
	}
	int len = 0;
	while (y!= 1 && dest[y] == 0)
	{
		len++;
		y = fa[y];
	}
	return dest[y] * 2 + len;
}
int main()
{
	cin >> n;
	for (int a = 1; a < n; a++)
	{
		int u, v;
		cin >> u >> v;
		arr[u].push_back(v);
		fa[v] = u;
	}
	cout << dfs(1) << endl;
	cout << bfs(1) << endl;
	int x, y;
	cin >> x >> y;
	cout << posi(x, y) << endl;
	return 0;

	}