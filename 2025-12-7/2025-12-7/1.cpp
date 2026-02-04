#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<set>
//using namespace std;
//
//set<int> s;
//
//int arr[] = { 3,435,46,46,4,6,47,57,6,8,79,7,86,75,53,4,5,6 };
//
//int main()
//{
//	for (auto e : arr)
//	{
//		s.insert(e);
//	}
//
//	for (auto e : s)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	cout << s.count(4) << endl;
//	//s.erase(4);
//	s.erase(46);
//	cout << s.count(4) << endl;
//	cout << *s.upper_bound(4) << endl;
//	cout << *s.lower_bound(4) << endl;
//	return 0;
//}

//
//
//#include<iostream>
//using namespace std;
//#include<map>
//
//map<string, int> m;
//
//int main()
//{
//	for (int a = 1; a <= 5; a++)
//	{
//		string s; cin >> s;
//		m[s]++;
//	}
//	cout << m.count("aaa") << endl;
//	m.erase("aaa");
//	cout << m.count("aaa") << endl;
//	for (auto& e : m)
//	{
//		cout << e.first << ' ' << e.second << endl;
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//#include<set>
//
//set<int> q;
//
//int main()
//{
//	for (int a = 1; a <= 10; a++)
//	{
//		q.insert(a);
//	}
//	auto x = q.lower_bound(5);
//	q.erase(x);
//	cout << q.count(5) << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<map>
//
//const int N = 1e5 + 10;
//map<string ,int> q;
//int n, p;
//
//bool judge(char ch)
//{
//	if ((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) return true;
//	else return false;
//}
//
//
//int main()
//{
//	cin >> n >> p; long long sum = 0;
//	for (int a = 1; a <= n; a++)
//	{
//		string s; int x; cin >> s >> x;
//		q.insert({ s, x });
//	}
//	char ch = 0; string s1 = "";
//	while (scanf("%c",&ch) != EOF)
//	{
//		if (judge(ch)) s1 += ch;
//		else
//		{
//			sum += q[s1];
//			s1 = "";
//		}
//	}
//	cout << sum % p << endl;
//	return 0;
////}
//#include<iostream>
//using namespace std;
//#include<set>
//
//set<int> s;
//int n;
//#include<cmath>
//int main()
//{
//	cin >> n;
//	int ret = 0; cin >> ret;
//	s.insert(ret);
//	s.insert(10000000);
//	s.insert(-100000000);
//	for (int a = 2; a <= n; a++)
//	{
//		int  x = 0; cin >> x;
//		auto it = s.lower_bound(x);
//		auto tmp = it;
//		tmp--;
//		ret += min(abs(*tmp - x), abs(*it - x));
//		s.insert(x);
//	}
//	cout << ret << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<set>
//
//const int N = 1e5 + 10;
//set<int> qs;
//int n;
//#include<cmath>
//
//int main()
//{
//	cin >> n;
//	qs.insert(1e10);
//	qs.insert(-1e10);
//	for (int a = 1; a <= n; a++)
//	{
//		int op; cin >> op;
//		if (op == 1)
//		{
//			int x; cin >> x;
//			if (qs.count(x))
//			{
//				cout << "Already Exist" << endl;
//				continue;
//			}
//			qs.insert(x);
//		}
//		else
//		{
//			int y; cin >> y;
//			if (qs.size() == 2)
//			{
//				cout << "Empty" << endl;
//				continue;
//			}
//			auto it = qs.lower_bound(y);
//			auto tmp = it; tmp--;
//			if (abs(*tmp - y) <= abs(*it - y))
//			{
//				cout << *tmp << endl;
//				qs.erase(tmp);
//			}
//			else
//			{
//				cout << *it << endl;
//				qs.erase(it);
//			}
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<queue>
//priority_queue<int, vector<int>, less<int>> q;
//
//int main()
//{
//	int n; cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		int x; cin >> x;
//		q.push(x);
//	}
//	for (int a = 1; a <= n; a++)
//	{
//		int x = q.top(); q.pop();
//		cout << x << ' ';
//	}
//	return 0;
//}
//
//#include<iostream>
//#include<cstring>
//using namespace std;
//const int N = 23, INF = 0x3f3f3f3f;
//int h[N];
//void inti()
//{
//	memset(h, 0x3f,sizeof h);
//}
//
//int f(int x)
//{
//	int id = (x % N + N) % N;
//	while (h[id] != INF && h[id] != x)
//	{
//		id++;
//		if (id == N) id = 0;
//	}
//	return id;
//}
//
//void insert(int x)
//{
//	int p = f(x);
//	h[p] = x;
//}
//
//bool find(int x)
//{
//	int p = f(x);
//	return h[p] == x;
//}
//int main()
//{
//	inti();
//	int n; cin >> n;
//	while (n--)
//	{
//		int op,x; cin >> op >> x;
//		if (op == 1)
//		{
//			insert(x);
//		}
//		else
//		{
//			cout << find(x) << endl;
//		}
//	}
//	return 0;
//}
//#include <iostream>
//#include <cstring>
//using namespace std;
//const int N = 23, INF = 0x3f3f3f3f;
//int h[N]; // 哈希表
//// 初始化
//void init()
//{
//	memset(h, 0x3f, sizeof h);
//}
//// 哈希函数 - 计算出 x 的存储位置
//int f(int x)
//{
//	int id = (x % N + N) % N;
//	// 处理哈希冲突 - 线性探测法
//	while (h[id] != INF && h[id] != x)
//	{
//		id++;
//		if (id == N) id = 0; // 如果⾛到尾部，从头开始
//	}
//	return id;
//}
//// 添加元素
//void insert(int x)
//{
//	int id = f(x);
//	h[id] = x;
//}
//// 查找元素
//bool find(int x)
//{
//	int id = f(x);
//	return h[id] == x;
//}
//// 删除元素
//int main()
//{
//	init();
//	int n; cin >> n;
//	while (n--)
//	{
//		int op, x; cin >> op >> x;
//		if (op == 1) // 插⼊
//		{
//			insert(x);
//		}
//		else // 查询
//		{
//			if (find(x)) cout << "yes" << endl;
//			else cout << "no" << endl;
//		}
//	}
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<vector>
//const int N = 23;
//vector<int> h[N];
//
//void insert(int x)
//{
//	int n = (x % N + N) % N;
//	h[n].push_back(x);
//}
//
//bool find(int x)
//{
//	int n = (x % N + N) % N;
//	for (auto e : h[n])
//	{
//		if (e == x)
//			return true;
//	}
//	return false;
//}
//
//int main()
//{
//	int n; cin >> n;
//	while (n--)
//	{
//		int op,x; cin >> op >> x;
//		if (op == 1)
//		{
//			insert(x);
//		}
//		else
//		{
//			if (find(x)) cout << "yes" << endl;
//			else cout << "no" << endl;
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<unordered_map>
//
//unordered_map<string, int> map;
//
//int main()
//{
//	int n; cin >> n;
//	while (n--)
//	{
//		int op; cin >> op;
//		if (op == 1)
//		{
//			int score;
//			string s; cin >> s >> score;
//			map[s] = score;
//			cout << "OK" << endl;
//		}
//		else if (op == 2)
//		{
//			string s2; cin >> s2;
//			if (map.count(s2)) cout << map[s2] << endl;
//			else cout << "Not found" << endl;
//		}
//		else if (op == 3)
//		{
//			string s3; cin >> s3;
//			if (map.count(s3))
//			{
//				map.erase(s3);
//				cout << "Deleted successfully" << endl;
//			}
//			else cout << "Not found" << endl;
//		}
//		else
//		{
//			cout << map.size() << endl;
//		}
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//#include<unordered_set>
//#include<cstdio>
//unordered_set<int> set;
//
//int main()
//{
//	int n; cin >> n;
//	while (n--)
//	{
//		int m; cin >> m;
//		while (m--)
//		{
//			int x; scanf("%d", &x);
//			if (!set.count(x))
//			{
//				cout << x << ' ';
//				set.insert(x);
//			}
//		}
//		cout << endl;
//		set.clear();
//	}
//   return 0;
//}
//#include<iostream>
//using namespace std;
//#include<set>
//#include<unordered_map>
//
//int n;
//unordered_map<string, set<int>> map;
//
//int main()
//{
//	cin >> n;
//	for(int a = 1;a <=  n;a++)
//	{
//		int op; cin >> op;
//		while (op--)
//		{
//			string s; cin >> s;
//			map[s].insert(a);
//		}
//	}
//	int m; cin >> m;
//	while (m--)
//	{
//		string s2; cin >> s2;
//		for (auto e : map[s2])
//		{
//			cout << e << ' ';
//		}
//		cout << endl;
//	}
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<unordered_map>
//
//typedef long long LL;
//LL ab[200100];
//unordered_map<long long,long long> map;
//int n, c;
//
//
//int main()
//{
//	cin >> n >> c;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> ab[a];
//		map[ab[a]]++;
//	}
//	LL sum = 0;
//	for (int a = 1; a <= n; a++)
//	{
//		sum += map[ab[a] + c];
//	}
//	cout << sum << endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//#include<unordered_map>
//
//unordered_map<string, int>map;
//int n;
//
//int main()
//{
//	cin >> n;
//	string s1, s2;
//	int sum = 0;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> s1 >> s2;
//		s1 = s1.substr(0, 2);
//		if (s1 == s2) continue;
//		map[s1 + s2]++;
//		sum += map[s2 + s1];
//	}
//	cout << sum << endl;
//	return 0;
//}
#include<iostream>
using namespace std;
//#include<vector>

//vector<int> vec[100];
//bool st[100];//whether the child is be finded
//using dfs to come true print tree
//void dfs(int x)//tree root
//{
//	cout << x << ' ';
//	st[x] = true;
//	for (auto e : vec[x])
//	{
//		if (!st[e])
//		{
//			dfs(e);
//		}
//	}
//}
//#include<queue>
//queue<int> q;
//void bfs(int root)
//{
//	q.push(root);
//	st[root] = true;
//	while (q.size())
//	{
//		auto x = q.front(); q.pop();
//		cout << x << ' ';
//		for (auto e : vec[x])
//		{
//			if (!st[e])
//			{
//				q.push(e);
//				st[e] = true;
//			}
//		}
//	}
//}
//int ne[200];
//int pre[200];
//bool st[200];
//void dfs(int x)
//{
//	cout << x << ' ';
//	st[x] = true;
//	for (int a = ne[x]; a; a = ne[a])
//	{
//		if (!st[a])
//		{
//			dfs(a);
//		}
//	}
//}
//
//void add(int x, int y)
//{
//	ne[x] = y;
//	pre[y] = x;
//}
//
//
//
//int main()
//{
//	int n; cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		int x, y; cin >> x >> y;
//		add(a, y);
//		add(y, x);
//	}//create a tree.
//	dfs(1);
//	return 0;
//}


#include<iostream>
using namespace std;

//int e[200],h[200], ne[200];
//int id;
//
//void add(int x, int y)
//{
//	e[++id] = y;
//	ne[id] = h[x];
//	h[x] = id;
//}
//bool st[200];
////void dfs(int x)
////{
////	cout << x << ' ';
////	st[x] = true;
////	for (int a = h[x]; a; a = ne[a])
////	{
////		int y = e[a];
////		if (!st[y])
////		{
////			dfs(y);
////		}
////	}
////}
//#include<queue>
//queue<int> q;
//void bfs(int x)
//{
//	q.push(x);
//	st[x] = true;
//	while (q.size())
//	{
//		int x = q.front(); q.pop();
//		cout << x << ' ';
//		for (int i = h[x]; i; i = ne[i])
//		{
//			int y = e[i];
//			if (!st[y])
//			{
//				q.push(y);
//				st[y] = true;
//			}
//		}
//	}
//}
//
//int main()
//{
//	int n; cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		int x, y; cin >> x >> y;
//		add(x, y); add(y, x);
//	}
//	bfs(1);
//	return 0;
//}

//	int n; cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		cin >> l[a] >> r[a];
//	}
//	dfs1(1);
//	cout << endl;
//	dfs2(1);
//	cout << endl;
//	dfs3(1);
//	return 0;
//}/*int l[200],r[200];
//
//void dfs1(int x)
//{
//	if (x == 0)return;
//	cout << x << ' ';
//	dfs1(l[x]);
//	dfs1(r[x]);
//}
//
//void dfs2(int x)
//{
//	if (x == 0)return;
//	dfs2(l[x]);
//	cout << x << ' ';
//	dfs2(r[x]);
//}
//
//void dfs3(int x)
//{
//	if (x == 0)return;
//	dfs3(l[x]);
//	dfs3(r[x]);
//	cout << x << ' ';
//}
//
//
//
//
//
//int main()
//{*/
//
//#include<iostream>
//using namespace std;
////大根堆
//int heap[200];
//int n;
//
//void up(int child)
//{/*
//	int fa = child / 2;
//	while (fa >= 1 && heap[fa] < heap[child])
//	{
//		swap(heap[fa], heap[child]);
//		child = fa;
//		fa = child / 2;
//	}
//}
//
////void down(int fa)
//{
//	int child = fa * 2;
//	while (child <= n)
//	{
//		if (child + 1 <= n && (heap[child] < heap[child + 1]))
//		{
//			child++;
//		}*/
//		if (heap[child] > heap[fa])
//		{
//			swap(heap[child], heap[fa]);
//			fa = child;
//			child = fa * 2;
//		}
//	}
//}
//int id;
//void insert(int x)
//{
//	heap[++id] = x;
//	up(x);
//}
//
//void pop(int x)
//{
//	swap(heap[x], heap[1]);
//	id--;
//	down(1);
//}
//
//int top()
//{
//	return heap[1];
//}

//int main()
//{
//	int n; cin >> n;
//	for (int a = 1; a < n; a++)
//	{
//		int x; cin >> x;
//		insert(x);
//	}
//	for (int a = 1; a < n; a++) {
//		int x = top(); pop(x);
//		cout << x << ' ';
//	}
//	return 0;
//}

			//create priority_queue

//#include<queue>
//			priority_queue<int>q1;//default 大根堆
//			priority_queue<int, vector<int>, less<int>> q2;
//			                  //create queue manner//compare manner
//			                                        //less<int>大根堆//greater<int>小根堆
//			struct node
//			{
//				int a, b, c;
//				bool operator<(const struct node& s) const
//				{
//					return a > s.a;// > is 小根堆// < is 大根堆
//				}
//			}
//			priority_queue<node> q3;//create a struct 堆

//
//#include<iostream>
//			using namespace std;
//
//			int arr[23];//store 10 element 
//			const int NOF = 0x3f;
//			void inti()
//			{
//				memset(arr, 0x3f, sizeof(arr));
//			}
//			int f(int x)//遍历
//			{
//				int n = (x % 23 + 23) % 23;
//				while (arr[n] != NOF && arr[n] != x)
//				{
//					n++;
//				}
//				return n;
//			}
//			void insert(int x)
//			{
//				int id = f(x);
//				arr[id] = x;
//			}
//			bool find(int x)
//			{
//				int c = f(x);
//				return arr[c] == x;
//			}
//
//			int main()
//			{
//
//
//				return 0;
//			}
//
//			v

//using 链表 to come true a 哈希表
#include<iostream>
using namespace std;

const int N = 23;
int h[N], e[N],ne[N];
int id;

int f(int x)
{
	return (x % N + N) % N;
}

void insert(int x)
{
	int n = f(x);
	e[++id] = x;
	ne[id] = h[n];
	h[n] = id;
}

bool find(int x)
{
	int n = f(x);
	for (int i = h[n]; i; i = ne[i])
	{
		if (e[i] == x)return true;
	}
	return false;
}

int main()
{
	int n; cin >> n;
	while (n--)
	{
		int op; cin >> op;
		if (op == 1)
		{
			int x; cin >> x;
			insert(x);
		}
		else
		{
			int x; cin >> x;
			cout << find(x) << ' ';
		}
	}
	return 0;
}