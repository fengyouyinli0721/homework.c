#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
using namespace std;
//class Solution {
//public:
//    vector<vector<int>> generate(int numsRows)
//    {
//        vector<vector<int>> arr;
//        arr.resize(numsRows);
//        for (int i = 0; i < numsRows; i++)
//        {
//            arr[i].resize(i + 1, 1);
//        }
//        for (int i = 2; i < numsRows; i++)
//        {
//            for (int j = 1; i < arr[i].size() - 1; j++)
//            {
//                arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
//            }
//        }
//        return arr;
//    }
//};
//int main()
//{
//    Solution a;
//    a.generate(5);
//    return 0;
//}
//class Solution {
//public:
//    vector<int> singleNumber(vector<int>& nums)
//    {
//        vector<int> arr;
//        int a = nums[0];
//        for (int i = 1; i < nums.size(); i++)
//        {
//            a ^= nums[i];
//        }
//        int b = 0;
//        for (int i = 0; i < nums.size(); i++)
//        {
//            a ^= nums[i];
//            if (a == 0)
//            {
//                b = nums[i];
//                break;
//            }
//        }
//        int c = b;
//        for (int i = 0; i < nums.size(); i++)
//        {
//            c ^= nums[i];
//        }
//        arr.push_back(c);
//        arr.push_back(b);
//        return arr;
//    }
//};
//int main()
//{
//    Solution a;
//    vector<int> arr;
//    for (int as = 0; as < 6; as++)
//    {
//        int c = 0;
//        cin >> c;
//        arr.push_back(c);
//    }
//    a.singleNumber(arr);
//    return 0;
//}
//
//namespace bit
//{
//	template<class T>
//	class vector
//	{
//	public:
//		vector<vector<T>>& operator[](int pos)
//		{
//			return arr[pos];
//		}
//	};
//}
//
////
////int  main()
////{
////	vector<int> arr;
//	int sz = arr.capacity();
//	cout << "start capacity:" << sz << endl;
//	for (int a = 0; a < 100; a++)
//	{
//		if (a == arr.capacity())
//		{
//			sz = arr.capacity();
//			cout << "now capacity:" << sz << endl;
//		}
//		arr.push_back(a);
//	}
//	return 0;
//}
#include"vector.h"
//template <class container>
//void print(container& x)
//{
//	/*for (int a = 0; a < x.size(); a++)
//	{
//		cout << x[a] << ' ';
//	}*/
//	for (auto& e : x)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//}
#include<list>
int main()
{
	gal::vector<int> arr1;
	for (int a = 0; a < 10; a++)
	{
		arr1.push_back(a);
	}
	gal::vector<int> arr2;
	arr2 = arr1;
	for (int a = 0; a < 10; a++)
	{
		cout << arr1[a] << ' ';
	}
	cout << endl;
	for (int a = 0; a < 10; a++)
	{
		cout << arr2[a] << ' ';
	}
	cout << endl;
	gal::vector<int> arr4(arr2);
	
	for (int a = 0; a < 10; a++)
	{
		cout << arr4[a] << ' ';
	}
	cout << endl;
	arr4.resize(20,10);
	for (int a = 0; a < 20; a++)
	{
		cout << arr4[a] << ' ';
	}
	cout << endl;
	list<int> it;
	it.push_back(1);
	it.push_back(1);
	it.push_back(1);
	it.push_back(1);
	arr2.insert(arr2.start() + 2, 2);
	for (int a = 0; a < 11; a++)
	{
		cout << arr2[a] << ' ';
	}
	cout << endl;
	arr2.erase(arr2.start() + 2);
	for (int a = 0; a < 10; a++)
	{
		cout << arr2[a] << ' ';
	}
	return 0;
}