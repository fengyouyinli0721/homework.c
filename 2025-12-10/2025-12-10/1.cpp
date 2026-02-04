#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
////#include<vector>
////typedef pair<int, int> PII;
////
////const int N = 1e5 + 10;
////vector<int>  arr[N];
////int n;
////
////PII find(int x)
////{
////	for (int a = 0; a < n; a++)
////	{
////		for (int b = 0; b < arr[a].size(); b++)
////		{
////			if (x == arr[a][b])
////				return { a,b };
////		}
////	}
////}
////
////void clean(int x,int y)
////{
////	for (int i = y + 1; i < arr[x].size(); i++)
////	{
////		arr[y].push_back(y);
////	}
////	arr[x].resize(y + 1);
////}
////
////int main()
////{
////	cin >> n;
////	for (int a = 0; a < n; a++)
////	{
////		arr[a].push_back(a);
////	}//vector array 初始化
////	string s1, s2; int a, b;
////	while (cin >> s1 >> a >> s2 >> b)
////	{
////		PII a1 = find(a);
////		PII b1 = find(b);
////		int x1 = a1.first; int y1 = a1.second;
////		int x2 = b1.first; int y2 = b1.second;
////		if (x1 == x2) continue;
////		if (s1 == "move")
////		{
////			clean(x1,y1);
////		}
////		else if (s2 == "onto")
////		{
////			clean(x2,y2);
////		}
////		for (int i = y1; i < arr[x1].size(); i++)
////		{
////			arr[x2].push_back(arr[x1][i]);
////		}
////		arr[x1].resize(y1);
////	}
////	for (int j = 0; j < n; j++)
////	{
////		cout << j << ":" << ' ';
////		for (int o = 0; o < arr[j].size(); o++)
////		{
////			cout << arr[j][o] << ' ';
////		}
////		cout << endl;
////	}
////	return 0;
////}
//#include<iostream>
//using namespace std;
//const int N = 1e5 + 10;
//int ne[N], pre[N];
//bool st[N];
//int n, m;
//
//int main()
//{
//	cin >> n;
//	//1为初始结点时head用0即可
//	ne[0] = 1;
//	pre[1] = 0;
//	for (int a = 2; a <= n; a++)
//	{
//		int k,op; cin >> k >> op;
//		if (op == 0)
//		{
//			pre[a] = pre[k];
//			ne[a] = k;
//			ne[pre[k]] = a;
//			pre[k] = a;
//		}
//		else
//		{
//			ne[a] = ne[k];
//			pre[a] = k;
//			pre[ne[k]] = a;
//			ne[k] = a;
//		}
//	}
//	cin >> m;
//	while (m--)
//	{
//		int pos; cin >> pos;
//		if (!st[pos])
//		{
//			st[pos] = true;
//			ne[pre[pos]] = ne[pos];
//			pre[ne[pos]] = pre[pos];
//		}
//	}
//	for (int a = ne[0]; a; a = ne[a])
//	{
//		cout << a << ' ';
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//const int N = 1e5 + 10;
//string s;
//bool st[N];
////
////int main()
//{
//	cin >> s;
//	for (int a = 1; a < s.size(); a++)
//	{
//		if ((s[a - 1] == '[' && s[a] == ']') || ( s[a - 1] == '(' && s[a] == ')'))
//		{
//			st[a - 1] = st[a] = true;
//		}
//	}
//	string s2 = "";
//	for (int a = 0; a < s.size(); a++)
//	{
//		if (!st[a])
//		{
//			if (s[a] == '(')
//			{
//				s2 += '(';
//				s2 += ')';
//			}
//			if (s[a] == ')')
//			{
//				s2 += '(';
//				s2 += ')';
//			}
//			if (s[a] == '[')
//			{
//				s2 += '[';
//				s2 += ']';
//			}
//			if (s[a] == ']')
//			{
//				s2 += '[';
//				s2 += ']';
//			}
//		}
//		else
//			s2 += s[a];
//	}
//	cout << s2 << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<stack>
//
//const int N = 1e5 + 10;
//stack<int> stk;
//string s;
//bool st[N];
//int main()
//{
//	cin >> s;
//	for (int a = 0; a < s.size(); a++)
//	{
//		if (s[a] == '(' || s[a] == '[')
//		{
//			stk.push(a);
//		}
//		else
//		{
//			if (stk.empty()) continue;
//			char ch = s[stk.top()];
//			if ((ch == '(' && s[a] == ')')|| (ch == '[' && s[a] == ']'))
//			{
//					st[a] = true;
//					st[stk.top()] = true;
//					stk.pop();
//			}
//		}
//	}
//	string s2 = "";
//	for (int a = 0; a < s.size(); a++)
//	{
//		if (st[a]) s2 += s[a];
//		else
//		{
//			if (s[a] == '(' || s[a] == ')')
//			{
//				s2 += '(';
//				s2 += ')';
//			}
//			else
//			{
//				s2 += '[';
//				s2 += ']';
//			}
//		}
//	}
//	cout << s2 << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<queue>
//
//const int N = 1e5 + 10;
//typedef pair<int, int> PII;
//queue<PII> q;
//int n, k, t;
//int st[N];
//int main()
//{
//	int count = 0;
//	cin >> n;
//	while (n--)
//	{
//		cin >> t >> k;
//		while (k--)
//		{
//			int x; cin >> x;
//			q.push({ t,x });
//			if (st[x]++ == 0) count++;
//		}
//
//		while ((q.back().first - q.front().first >= 86400) && q.size())
//		{
//			PII p = q.front(); q.pop();
//			int t1 = p.first, s = p.second;
//			if (st[s]-- == 1) count--;
//		}
//		cout << count << endl;
//	}
//	return 0;
////}

//
//#include<iostream>
//using namespace std;
//
//string s1; string s2;
//
//void print(int l1,int r1,int l2,int r2)
//{
//	if (l1 > r1 || l2 > r2)return;
//	int p = l1;
//	while (s1[p] != s2[r2])p++;
//	cout << s1[p];
//	print(l1, p - 1, l2, p - l1 + l2 - 1);
//	print(p + 1, r1, p - l1 + l2, r2 - 1);
//}
//int main()
//{
//	cin >> s1 >> s2;
//	int l1 = 0, l2 = 0, r1 = s1.size() - 1, r2 = s1.size() - 1;
//	print(l1,r1,l2,r2);
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<vector>
//const int N = 1e5 + 10;
//vector<int> arr[N];
//int fa[N];
//#include<queue>
//queue<int> q;
//#include<cmath>
//int dfs(int x)
//{
//	int ret = 0;
//	for (auto e : arr[x])
//	{
//		ret = max(ret,dfs(e));
//	}
//	return ret + 1;
//}
//int bfs()
//{
//	q.push(1);
//	int ret = 0;
//	while (q.size())
//	{
//		int sz = q.size();
//		ret = max(sz, ret);
//		int eee = q.front(); q.pop();
//		for (auto e : arr[eee])
//		{
//			q.push(e);
//		}
//	}
//	return ret;
//}
//int Size[N];
//int main()
//{
//	int count = 0;
//	int n; cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		int u, v;
//		cin >> u >> v;
//		arr[u].push_back(v);
//		fa[v] = u;
//	}
//	cout << dfs(1) << endl;
//	cout << bfs() << endl;
//	int x, y; cin >> x >> y;
//	while (x >= 1)
//	{
//		Size[x] = count++;
//		x = fa[x];
//	}
//	int len = 0;
//	while (!Size[y] && y >= 1)
//	{
//		y = fa[y];
//		len++;
//	}
//	cout << 2 * Size[y] + len<< endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<queue>
//priority_queue<int> q;
//int main()
//{
//	int n,m, k; cin >> n >> m >> k;
//	for (int a = 0; a < n; a++)
//	{
//		int x; cin >> x;
//		q.push(x);
//		if (q.size() > k)q.pop();
//	}
//	while (m--)
//	{
//		int op = 0; cin >> op;
//		if (op == 1)
//		{
//			int x; cin >> x;
//			q.push(x);
//			if (q.size() > k)q.pop();
//		}
//		else
//		{
//			if (q.size() < k) cout << -1 << endl;
//			else cout << q.top() << endl;
//		}
//	}
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<queue>
//
//struct node
//{
//	int value;
//	int a;
//	int b;
//	bool operator< (const struct node& x) const
//	{
//		return value > x.value;
//	}
//};
//
//priority_queue<node> q;
//const int N = 1e5 + 10;
//int n;
//int a[N], b[N];
//
//int main()
//{
//	cin >> n;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> a[i];
//	}
//	for (int j = 1; j <= n; j++)
//	{
//		cin >> b[j];
//	}
//	for (int k = 1; k <= n; k++)
//	{
//		q.push({ (a[1] + b[k]),1,k });
//	}
//	for (int qq = 1; qq <= n; qq++)
//	{
//		auto qqq = q.top(); q.pop();
//		int value = qqq.value; int ppp = qqq.a; int ooo = qqq.b;
//		cout << value << ' ';
//		if (ppp + 1 <= n) q.push({ (a[ppp + 1] + b[ooo]),ppp + 1,ooo });
//	}
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<queue>
//#include<cmath>
//
//struct node
//{
//	int l;
//	int r;
//	int x;
//	bool operator<(const struct node& xxx) const
//	{
//		if (x != xxx.x)return x > xxx.x;
//		else return r > xxx.r;
//	}
//};
//
//const int N = 2e5 + 10;
//int h, n;
//priority_queue<node> q;
//bool st[N];
//int s[N];
//int e[N];
//int pre[N], ne[N];
//
//int main()
//{
//	cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		char ch; cin >> ch;
//		if (ch == 'B') s[a] = 1;
//	}
//	cin >> e[1];
//	pre[1] = h;
//	ne[h] = 1;
//	for (int a = 2; a <= n; a++)
//	{
//		cin >> e[a];
//		pre[a] = a - 1;
//		ne[a - 1] = a;
//	}
//	pre[1] = ne[n] = 0;
//	for (int a = 2; a <= n; a++)
//	{
//		if (s[a] != s[a - 1])
//			q.push({ a - 1,a,abs(e[a] - e[a - 1]) });
//	}
//	vector<node> arr;
//	while (q.size())
//	{
//		auto qqq = q.top(); q.pop();
//		int l = qqq.l, r = qqq.r, x = qqq.x;
//		if (!st[l] && !st[r])
//		{
//			arr.push_back(qqq);
//			st[l] = st[r] = true;
//			ne[pre[l]] = ne[r];
//			pre[ne[r]] = pre[l];
//			int left1 = pre[l]; int right1 = ne[r];
//			if ((s[left1] != s[right1]) && left1 && right1 && !st[left1] && !st[right1])
//			{
//				q.push({ left1, right1, abs(e[left1] - e[right1]) });
//			}
//		}
//	}
//	cout << arr.size() << endl;
//	for (auto& e : arr)
//	{
//		cout << e.l << ' ' << e.r << endl;
// 	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<map>
//
//int n, ppp;
//map<string, int> p;
//
//bool check(char ch)
//{
//	if ((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))return true;
//	else return false;
//}
//long long sum = 0;
//int main()
//{
//	cin >> n >> ppp;
//	for(int a = 1;a <= n;a++)
//	{
//		string s; int value;
//		cin >> s >> value;
//		p[s] = value;
//	}
//	string s1 = "";
//	char ch;
//#include<cstdio>
//	while (scanf("%c",&ch) != EOF)
//	{
//		if (check(ch))
//		{
//			s1 += ch;
//		}
//		else
//		{
//			sum = (sum + p[s1]) % ppp;
//			s1 = "";
//		}
//	}
//	cout << sum << endl;
//	return 0;
//}
//#include<set>
//#include<iostream>
//using namespace std;
//
//int n;
//set<int> s;
//#include<cmath>
//const int NOF = 1e7 + 10;
//int main()
//{
//	cin >> n;
//	int x, sum = 0;
//	cin >> x; sum += x; s.insert(x);
//	s.insert(NOF); s.insert(-NOF);
//	for (int a = 1; a < n; a++)
//	{
//		cin >> x; 
//		auto y = s.lower_bound(x);
//		auto tmp = y; tmp--;
//		sum += min(abs(*y - x), abs(*tmp - x));
//		s.insert(x);
//	}
//	cout << sum << endl;
//	return 0;
//}
#include<iostream>
using namespace std;
#include<unordered_map>
#include<set>
unordered_map<string, set<int>> map;
int n; string s;
int main()
{
	cin >> n;
	for (int a = 1; a <= n; a++)
	{
		int count; cin >> count;
		while (count--)
		{
			cin >> s;
			map[s].insert(a);
		}
	}
	int m; cin >> m;
	while (m--)
	{
		cin >> s;
		for (auto e : map[s])
		{
			cout << e << ' ';
		}
		cout << endl;
	}
	return 0;
}