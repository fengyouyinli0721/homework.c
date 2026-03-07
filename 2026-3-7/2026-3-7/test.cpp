#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//using namespace std;
//class Solution {
//public:
//    string multiply(string num1, string num2)
//    {
//        int a[210] = {0}, b[210] = {0}, c[210] = {0};
//        int size1 = num1.size(), size2 = num2.size();
//        int lc = size1 + size2;
//        for (int aa = 0; aa < size1; aa++) a[aa] = num1[size1 - aa - 1] - '0';
//        for (int aa = 0; aa < size2; aa++)b[aa] = num2[size2 - aa - 1] - '0';
//        for (int i = 0; i < size1; i++)
//        {
//            for (int j = 0; j < size2; j++)
//            {
//                c[i + j] += a[i] * b[j];
//            }
//        }
//        for (int i = 0; i < lc; i++)
//        {
//            c[i + 1] += (c[i] / 10);
//            c[i] %= 10;
//        }
//        while (lc > 1 && c[lc - 1] == 0)lc--;
//        string ret;
//        for (int i = 0; i < lc; i++)
//        {
//            char ch= c[lc - i - 1] + '0';
//            ret += ch;
//        }
//        return ret;
//    }
//};
//
//int main()
//{
//    string s1 = "";
//    string s2 = "";
//    cin >> s1 >> s2;
//    Solution t1;
//    string s = t1.multiply(s1, s2);
//    cout << s;
//    return 0;
//}
#include"string.h"
int main()
{
	string s1 = "jdsakkk";
	cout << s1 << ' '<< endl;	
	cout << s1.insert(4, "dsddda") << endl;
	char ch = 'k';
	//cout << s1.insert(7,'k') << endl;
	cout << s1.erase(2, 4) << endl;
	return 0;
}