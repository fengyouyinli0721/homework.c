#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//
//typedef struct
//{
//	string name;
//	int sex;
//}people;
//bool st[100];
//int main()
//{
//	int n; cin >> n;
//	people arr[100];
//	for (int a = 0; a < n; a++)
//	{
//		cin >> arr[a].sex >> arr[a].name;
//	}
//	int left = 0, right = n - 1;
//	while (left < right)
//	{
//		if (arr[left].sex == arr[right].sex)
//		{
//			right--;
//		}
//		else
//		{
//			cout << arr[left].name << ' ' << arr[right].name << endl;
//			st[left++] = st[right] = true; right = n - 1;
//			while (st[right])
//			{
//				right--;
//			}
//		}
//	}
//	return 0;
//}
#include<iostream>
using namespace std;

typedef struct stu
{
	string s;
	string name;
	int score;
}stu;
#include<cmath>
int main()
{
	int n; cin >> n;
	stu arr[100];
	for (int a = 0; a < n; a++)
	{
		int x, y, z;
		cin >> arr[a].s >> arr[a].name >> x >> y >> z;
		arr[a].score = x + y + z;
	}
	stu Max = arr[0];
	for(int a = 0;a < n;a++)
	{
		if (Max.score < arr[a].score)
			Max = arr[a];
	}
	cout << Max.name << ' ' << Max.s << ' ' << Max.score << endl;
	return 0;
}