#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
using namespace std;

//int main()
//{
//	int arr[10];
//	for (int a = 1; a <= 10; a++)
//	{
//		cin >> arr[a];
//	}
//	for (int a = 1; a < 10; a++)
//	{
//		for (int b = a; b > 1; b--)
//		{
//			while(arr[b] > arr[a])
//			{
//				swap(arr[b], arr[a]);
//			}
//		}
//	}
//	for (int e : arr)
//	{
//		cout << e << ' ';
//	}
//	return 0;
////}
//const int N = 1e5 + 10;
//int arr[N];
//int main() 
//{
//	int n; cin >> n;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> arr[a];
//	}
//	for (int a = 1; a <= n; a++)
//	{
//		int tmp = arr[a];
//		int j = a - 1;
//		while (j >= 1 && tmp < arr[j])
//		{
//			arr[j + 1] = arr[j];
//			j--;
//		}
//		arr[j + 1] = tmp;
//	}
//	for (int a = 1; a <= n; a++)
//	{
//		cout << arr[a] << ' ';
//	}
//	return 0;
//}

#include<iostream>
using namespace std;
#include<cmath>

const int N = 1e5 + 10;
int arr[N],tmp[N];
int n;

void sort(int left, int right)
{
	if (left >= right) return;
	int mid = (left + right) >> 1;
	sort(left,mid);
	sort(mid + 1, right);
	int i = left, l = left, r = mid + 1;
	while (l <= mid && r <= right)
	{
		if (arr[l] <= arr[r]) tmp[i++] = arr[l++];
		else tmp[i++] = arr[r++];
	}
	while(l <= mid) tmp[i++] = arr[l++];
	while(r <= right) tmp[i++] = arr[r++];
	for (int a = left; a <= right; a++)
	{
		arr[a] = tmp[a];
	}
}


int main()
{
	srand(time(0));
	cin >> n;
	for (int a = 1; a <= n; a++)
	{
		cin >> arr[a];
    }
	sort(1,n);
	for (int a = 1; a <= n; a++)
	{
		cout << arr[a] << ' ';
	}
	return 0;
}