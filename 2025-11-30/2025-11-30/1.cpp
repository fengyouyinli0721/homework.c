//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//class galgame
//{
//	int arr[20000];
//	int h;
//	int id;
//public:
//	galgame()
//	{
//		h = 0;
//		id = 0;
//	}
//	void push_back(int x)
//	{
//		arr[++id] = x;
//	}
//	void print()
//	{
//		for (int a = h + 1; a <= id; a++)
//		{
//			cout << arr[a] << ' ';
//		}
//		cout << endl;
//	}
//	void push_front(int x)
//	{
//		for (int a = id; a >= 1; a--)
//		{
//			arr[a + 1] = arr[a];
//		}
//		id++;
//		arr[1] = x;
//	}
//	void pop_front()
//	{
//		for (int a = 1; a < id; a++)
//		{
//			arr[a] = arr[a + 1];
//		}
//		id--;
//	}
//	void pop_back()
//	{
//		id--;
//	}
//	void insert(int p, int x)
//	{
//		for (int a = id; a >= p; a--)
//		{
//			arr[a + 1] = arr[a];
//		}
//		id++;
//		arr[p] = x;
//	}
//	void erase(int p)
//	{
//		for (int a = p; a <= id; a++)
//		{
//			arr[a] = arr[a + 1];
//		}
//		id--;
//	}
//	int find_subscript(int x)
//	{
//		for (int a = 1; a <= id; a++)
//		{
//			if (arr[a] == x) return a;
//		}
//		return 0;
//	}
//	int Find_element(int p)
//	{
//		return arr[p];
//	}
//	void repair(int p, int x)
//	{
//		arr[p] = x;
//	}
//	void clear()
//	{
//		id = 0;
//	}
//
//}s1,s2;
//int main()
//{
//	for (int a = 2; a < 10; a++)
//	{
//		s1.push_back(a * 10);
//	}
//	for (int a = 3; a < 12; a++)
//	{
//		s2.push_back(a + 4);
//	}
//	s1.print();
//	s2.print();
//	return 0;
//}
//


//
//#include<iostream>
//using namespace std;
//#include<vector>
//
//vector<int> arr1(1);//set the array size
//vector<int> arr2(10);
//vector<int> arr3(10, 9);//set the array size and initialize the array value
//
//int main()
//{
//	for (int a = 0; a < 10; a++)
//	{
//		arr1.push_back(a);
//	}
//	cout << arr1.size() << endl;//return the array element digital
//	cout << arr2.empty() << endl;// return whether the array is void,0 is not empty.
//	for (auto a = arr1.begin(); a < arr1.end(); a++)
//	{
//		cout << *a << ' ';
//	}
//	cout << endl;
//	arr1.resize(7);
//	for (auto e : arr3)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	for (auto e : arr1)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	arr1.pop_back();
//	for (auto e : arr1)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	arr1[0] = 100;
//	cout << arr1.front() << endl;//return first element
//	cout << arr1.back() << endl;//retunr last element
//	arr1.resize(3);//change the array size
//	for (auto e : arr1)
//	{
//		cout << e << ' ';
//	}
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//int e[30000];//record the element
//int ne[30000];//record the element pointing the last element subscript
//int mp[30000];// record the value subscript.
//int h;//record the head subscript.
//int id;//record element number.
//void push_front(int x)
//{
//	e[++id] = x;
//	mp[x] = id;//record the x value subscript
//	ne[id] = ne[h];
//	ne[h] = id;
//}
//void print()
//{
//	for (int a = ne[h];a;a = ne[a])
//	{
//		cout << e[a] << ' ';
//	}
//	cout << endl;
//}
//int find_value(int p)
//{
//	return e[p];
//}
//int find_subscript(int x)
//{
//	return mp[x];
//}
//void insert(int p, int x)
//{
//	e[++id] = x;
//	mp[x] = id;
//	ne[id] = ne[p];
//	ne[p] = id;
//}
//void erase(int p)
//{
//	ne[p] = ne[ne[p]];
//	mp[e[ne[p]]] = 0;
//}
//int main()
//{
//	for (int a = 1; a <= 10; a++)
//	{
//		push_front(a);
//	}
//	print();
//	cout << find_value(5) << endl;
//	cout << find_value(100) << endl;
//	cout << find_subscript(3) << endl;
//	cout << find_subscript(100) << endl;
//	insert(3, 0);
//	insert(4, 7);
//	insert(5, 2);
//	insert(6, 1);
//	print();
//	erase(5);
//	erase(8);
//	print();
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//int e[20000];
//int ne[20000];
//int pre[20000];
//int mp[20000];
//int h;
//int id;
//void push_front(int x)
//{
//	e[++id] = x;
//	mp[x] = id;
//	ne[id] = ne[h];
//	pre[id] = h;
//	pre[ne[h]] = id;
//	ne[h] = id;
//}
//void print()
//{
//	for (int i = ne[h]; i; i = ne[i])
//	{
//		cout << e[i] << ' ';
//	}
//	cout << endl;
//}
//int find_value(int p)
//{
//	return e[p];
//}
//int find_subscript(int x)
//{
//	return mp[x];
//}
//void insert_back(int p, int x)
//{
//	e[++id] = x;
//	ne[id] = ne[p];
//	pre[id] = p;
//	pre[ne[p]] = id;
//	ne[p] = id;
//}
//void insert_front(int p, int x)
//{
//	e[++id] = x;
//	ne[id] = p;
//	pre[id] = pre[p];
//	ne[pre[p]] = id;
//	pre[p] = id;
//}
//void pop(int p)
//{
//	ne[pre[p]] = ne[p];
//	ne[p] = pre[p];
//	mp[e[p]] = 0;
//	id--;
//}
//int main()
//{
//	for (int a = 3; a < 14; a++)
//	{
//		push_front(a);
//	}
//	print();
//	cout << find_value(2) << endl;
//	cout << find_subscript(6) << endl;
//	insert_back(5, 10);
//	print();
//	insert_front(6, 80);
//	print();
//	pop(7);
//	pop(3);
//	print();
//	return 0;
//}


//
//using namespace std;
//#include<iostream>
//int arr[2000];
//int h;
//int id;
//void push(int x)
//{
//	arr[++id] = x;
//}
//void pop()
//{
//	id--;
//}
//int top()
//{
//	return arr[id];
//}
//bool empty()
//{
//	return h == id;
//}
//int number()
//{
//	return id;
//}
//void clean()
//{
//	id = 0;
//}
//int main()
//{
//	for (int a = 0; a < 10; a++)
//	{
//		cout << a << ' ';
//		push(a);
//	}
//	cout << endl;
//	cout << top() << endl;
//	cout << number() << endl;
//	cout << empty() << endl;
//	pop();
//	cout << top() << endl;
//	clean();
//	cout << empty() << endl;
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//#include<stack>
//int main()
//{
//	stack<int> s1;
//	for (int a = 0; a < 10; a++)
//	{
//		s1.push(a);
//	}
//	cout << s1.size() << endl;
//	cout << s1.empty() << endl;
//	cout << s1.top() << endl;
//	for (int a = 1; a < 10; a++)
//	{
//		s1.pop();
//		cout << s1.top() << ' ';
//	}
//	s1.pop();
//	cout << endl;
//	cout << s1.empty() << endl;
//
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//int e[2000];
//int h;
//int id;
//void push(int x)
//{
//	e[++id] = x;
//}
//void pop()
//{
//	h++;
//}
//int size()
//{
//	return id - h;
//}
//int head()
//{
//	return e[h + 1];
//}
//int tail()
//{
//	return e[id];
//}
//bool empty()
//{
//	return h == id;
//}
//int main()
//{
//	for (int a = 0; a < 10; a++)
//	{
//		push(a);
//	}
//	cout << head() << endl;
//	cout << tail() << endl;
//	cout << empty() << endl;
//	for (int a = 0; a < 10; a++)
//	{
//		pop();
//		cout << head() << ' ';
//	}
//	cout << endl;
//	cout << empty() << endl;
//	return 0;
//}

//
//#include<iostream>
//using namespace std;
//#include<queue>
//
//int main()
//{
//	queue<int> s1;
//	for (int a = 0; a < 10; a++)
//	{
//		s1.push(a);
//	}
//	cout << s1.size() << endl;
//	cout << s1.empty() << endl;
//	cout << s1.front() << endl;
//	s1.pop();
//	cout << s1.front() << endl;
//	for (int a = 0; a < 9; a++)
//	{
//		s1.pop();
//	}
//	cout << s1.empty() << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//
//int arr[30000];
//int h, id;
//
//int main()
//{
//	int n;
//	cin >> n;
//	while (n--)
//	{
//		int a = 0;
//		cin >> a;
//		switch (a)
//		{
//		case 1:
//			int x;
//			cin >> x;
//			arr[++id] = x;
//			break;
//		case 2:
//			if (id - h == 0)
//			{
//				cout << "ERR_CANNOT_POP" << endl;
//				continue;
//			}
//			h++;
//			break;
//		case 3:
//			if (id - h == 0)
//			{
//				cout << "ERR_CANNOT_QUERY" << endl;
//				continue;
//			}
//			cout << arr[h + 1] << endl;
//			break;
//		case 4:
//			cout << id - h << endl;
//			break;
//		}
//	}
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<queue>
//
//int cut;
//int m, n;
//queue<int> q;
//bool arr[20000];
//
//int main()
//{
//	cin >> m >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		int x;
//		cin >> x;
//		if (!arr[x])
//		{
//			q.push(x);
//			arr[x] = true;
//			cut++;
//		}
//		if (q.size() > m)
//		{
//			int c = q.front(); q.pop();
//			arr[c] = false;
//		}
//	}
//	cout << cut << endl;
//	return 0;
//}

#include<iostream>
using namespace std;
#include<queue>

typedef pair<int, int> PII;
queue<PII> a;
int n,k,t,p;
int arr[300000];

int main()
{
	int count = 0;
	cin >> n;
	while (n--)
	{
		cin >> t >> k;
		for (int c = 0; c < k; c++)
		{
			cin >> p;
			a.push({ t,p });
			if (arr[p]++ == 0)
			{
				count++;
			}
		}

		while (a.size() && (a.back().first - a.front().first) >= 86400)
		{
			int d = a.front().second;
			if (arr[d]-- == 1)
			{
				count--;
			}
			a.pop();
		}
		cout << count << endl;
	}
	return 0;
}