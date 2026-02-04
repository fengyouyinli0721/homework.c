#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
using namespace std;
#include<string>
typedef pair<int, int> PII;
int n = 0;
vector<int> arr[35];
PII Switch(int a) 
{
	for (int v = 0; v < n; v++)
	{
		for (int o = 0; o < arr[v].size(); o++)
		{
			if (arr[v][o] == a)
				return { v,o };
		}
	}
}
void clean(int x, int y)
{
	for (int a = y; a < arr[x].size(); a++)
	{
		arr[y].push_back(y);
	}
	arr[x].resize(x + 1);
}
void move(int x1, int y1, int x2)
{
	for (int a = y1; a < arr[x1].size(); a++)
	{
		arr[x2].push_back(arr[x1][y1]);
	}
	arr[x2].resize(x1);
}
int main()
{
	int a = 0;
	int b = 0;
	string s1, s2;
	cin >> n;
	for (int b = 0; b < n; b++)
	{
		arr[b].push_back(b);
	}
	while (cin >> s1 >> a >> s2 >> b)
	{
		PII d = Switch(a);
		int x1 = d.first;
		int y1 = d.second;
		PII f = Switch(b);
		int x2 = f.first;
		int y2 = f.second;
		if (x1 == x2)
			continue;
		if (s1 == "move")
			clean(x1,y1);
		if (s2 == "onto")
			clean(x2,y2);
		move(x1,y1,x2);
	}
	return 0;
}