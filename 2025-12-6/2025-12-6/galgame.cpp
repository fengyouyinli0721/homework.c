#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//
//int heap[30000];
//int id;
//
////void up(int child)
////{
//	int fa = child / 2;
//	while (fa >= 1 && heap[child] > heap[fa])
//	{
//		swap(heap[child], heap[fa]);
//		child = fa;
//		fa = child / 2;
//	}
//}
//
//
//void insert(int x)
//{
//	heap[++id] = x;
//	up(id);
//}
//
//void down(int father)
//{
//	int child = father * 2;
//	while (child <= id)
//	{
//		if (child + 1 <= id && heap[child] < heap[child + 1]) child++;
//		if (heap[father] >= heap[child]) return;
//		swap(heap[father], heap[child]);
//		father = child;
//		child = father * 2;
//	}
//}
//
//void pop()
//{
//	swap(heap[1], heap[id]);
//	id--;
//	down(1);
//}
//void print_top()
//{
//	cout << heap[1] << endl;
//}
//int size()
//{
//	return id;
//}
//int main()
//{
//	for (int a = 1; a <= 10; a++)
//	{
//		insert(a * 10);
//	}
//	for (int a = 1; a <= 10; a++)
//	{
//		print_top(); pop();
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<queue>
//
//struct node
//{
//	int galgame;
//	int add;
//	int good;
//	bool operator< (const struct node& x)const
//	{
//		return add < x.add;
//	}
//};
//priority_queue<node> q;
//int main()
//{
//	for (int a = 1; a <= 10; a++)
//	{
//		q.push({ a, a * 10, a + 1000 });
//	}
//	for (int a = 1; a <= 10; a++)
//	{
//		auto c = q.top(); q.pop();
//		cout << c.galgame << ' ' << c.add << endl;
//	}
//
//	return 0;
//}

//
//
//#include<iostream>
//using namespace std;
//
//const int N = 1e6 + 10;
//int arr[N];
//int id;
//
//void up(int child)
//{
//	int fa = child / 2;
//	while (fa >= 1 && arr[fa] >= arr[child])
//	{
//		swap(arr[fa], arr[child]);
//		child = fa;
//		fa = child / 2;
//	}
//}
//
//void push(int x)
//{
//	arr[++id] = x;
//	up(id);
//}
//
//void print()
//{
//	cout << arr[1] << endl;
//}
//
//void down(int fa)
//{
//	int child = fa * 2;
//	while (child <= id)
//	{
//		if (child + 1 <= id && arr[child] > arr[child + 1]) child++;
//		if (arr[fa] < arr[child]) return;
//		swap(arr[fa], arr[child]);
//		fa = child;
//		child = fa * 2;
//	}
//}
//
//void pop()
//{
//	swap(arr[1], arr[id--]);
//	down(1);
//}
//
//int main()
//{
//	int n;
//	int x = 0;
//	cin >> n;
//
//	for (int a = 1; a <= n; a++) 
//	{
//		int op; cin >> op;
//		switch (op)
//		{
//		case 1:
//			cin >> x;
//			push(x);
//			break;
//		case 2:
//			print();
//			break;
//		case 3:
//			pop();
//			break;
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<queue>
//#include<vector>
//priority_queue<int, vector<int>, less<int>> q;
//
//int main()
//{
//	int n,m,k; cin >> n >> m >> k;
//	for (int a = 1; a <= n; a++)
//	{
//		int x = 0; cin >> x;
//		q.push(x);
//		if (q.size() > k) q.pop();
//	}
//	int  y = 0;
//	while (m--)
//	{
//		int op; cin >> op;
//		switch (op)
//		{
//		case 1:
//			cin >> y;
//			q.push(y);
//			if (q.size() > k) q.pop();
//			break;
//		case 2:
//			if (q.size() < k) cout << -1 << endl;
//			cout << q.top() << endl;
//			break;
//		}
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//#include<queue>
//typedef long long LL;
//const int N = 1e4 + 10;
//LL a[N], b[N], c[N];
//LL m, n;
//
//int calc(int i,int x)
//{
//	return a[i] * x * x + b[i] * x + c[i];
//}
//struct node
//{
//	int value;
//	int i;
//	int x;
//	bool operator < (const struct node& x) const
//	{
//		return value > x.value;
//	}
//};
//priority_queue<node> q;
//int main()
//{
//	cin >> n >> m;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> i[a] >> i[b] >> i[c];
//	}
//	for (int k = 1; k <= n; k++)
//	{
//		q.push({ calc(k,1),k,1 });
//	}
//	while (m--)
//	{
//		auto qq = q.top(); q.pop();
//		int value = qq.value, i = qq.i, x = qq.x;
//		cout << value << ' ';
//		q.push({ calc(i,x + 1),i,x + 1 });
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<queue>
//
//struct node
//{
//	int value;
//	int i;
//	int j;
//	bool operator<(const node& x) const
//	{
//		return value > x.value;
//	}
//};
//
//const int N = 1e5 + 10;
//int a[N], b[N];
//int n;
//priority_queue<node> q;
//int main()
//{
//	cin >> n;
//	for (int k = 1; k <= n; k++)
//	{
//		cin >> a[k];
//	}
//	for (int y = 1; y <= n; y++)
//	{
//		cin >> b[y];
//	}
//	for (int k = 1; k <= n; k++)
//	{
//		q.push({ (a[k] + b[1]),k,1 });
//	}
//	for (int k = 1; k <= n; k++)
//	{
//		auto p = q.top(); q.pop();
//		int value = p.value, i = p.i, j = p.j;
//		cout << value << ' ';
//		if (j + 1 <= n) q.push({ (a[i] + b[j + 1]),i,j + 1 });
//	}
//	return 0;
//}

#include<iostream>
using namespace std;
#include<queue>
#include<cmath>
struct node
{
	int x;
	int l;
	int r;
	bool operator<(const node& xx) const
	{
		if (x != xx.x)return x > xx.x;
		else return l > xx.l;
	}
};//different

const int N = 2e5 + 10;
int n;
int s[N], e[N], pre[N], ne[N];
bool st[N];
priority_queue<node> q;


int main()
{
	cin >> n;
	for (int a = 1; a <= n; a++)
	{
		char ch = 0; cin >> ch;
		if (ch == 'B') s[a] = 1;
	}
	for (int a = 1; a <= n; a++)
	{
		cin >> e[a];
		pre[a] = a - 1;
		ne[a] = a + 1;
	}
	pre[1] = ne[n] = 0;
#include<vector>
	vector<node> arr;
	for (int a = 2; a <= n; a++)
	{
		if (s[a] != s[a - 1])
		{
			q.push({ abs(e[a] - e[a - 1]),a - 1,a });
		}
	}
	while (q.size())
	{
		auto qq = q.top(); q.pop();
		int x = qq.x, l = qq.l, r = qq.r;
		if (!st[l] && !st[r])
		{
			arr.push_back(qq);
			st[l] = st[r] = true;
			ne[pre[l]] = ne[r];
			pre[ne[r]] = pre[l];
		}
		if (s[pre[l]] != s[ne[r]]&&pre[l] &&ne[r]&&(!st[pre[l]] && !st[ne[r]]))
		{
			q.push({ abs(e[pre[l]] - e[ne[r]]),pre[l],ne[r] });
		}
	}
	cout << arr.size() << endl;
	for (auto& e : arr)
	{
		cout << e.l << ' ' << e.r << endl;
	}
	return 0;
}