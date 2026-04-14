#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include<string>
#include<vector>
struct A
{
	A(int _a = 10,int _b = 20,int _c = 30) 
		:a(_a)
		,b(_b)
		,c(_c)
	{ }
	int a;
	int b;
	int c;
};
//int main()
//{
//	//内置类型的初始化
//	int d = { 0 };
//	//自定义类型的隐式类型转换
//	string s = { "galgame" };
//	A a = { 1,2,3 };
//	//C++11还支持当该自定义类型支持单参数类型转换时，可以不写{}
//	A b = { 1 };
//	A c = 1;
//	//C++11还支持省略=(这里是调用构造函数的隐式类型转换)
//	A e{ 2,3,4 };
//	//这种不叫构造函数的隐式类型转换,这里是一下子插入很多数据
//	//本质时调用了形参为initializer_list的构造函数
//	//initializer_list和c语言的数组类似，只是多了两个分别指向头和尾的指针
//	//然后就将里面的值都插入到vector中了
//	vector<int> v({ 1,2,3,4,5 });
//	vector<int> vv = { 1,2,3,4,5 };
//	//运用上隐式类型转换和initailzer_list的一种情况
//	//里面那层为隐式类型转换的构造函数，外面那层为initailzer_list
//	vector<A> o = { {1,2,3},{4,5,6} };
//	return 0;
//}
string addStrings(string num1, string num2)
 {
	 string str;
	 int end1 = num1.size() - 1, end2 = num2.size() - 1;
	 int next = 0;
 while (end1 >= 0 || end2 >= 0)
{
	 int val1 = end1 >= 0 ? num1[end1--] - '0' : 0;
	 int val2 = end2 >= 0 ? num2[end2--] - '0' : 0;
	
		 int ret = val1 + val2 + next;
	 next = ret / 10;
	 ret = ret % 10;
	
		 str += ('0' + ret);
	 }

 if (next == 1)
 str += '1';

 reverse(str.begin(), str.end()); cout << "******************************" << endl;
 cout << &str << endl;
 return str;
 }
string fun()
{
	string show = "2121";
	cout << &show << endl;
	return show;
}
int main()
{
	string b = fun();
	cout << &b << endl;
	string ret = addStrings("1","2");
	cout << &ret << endl;
	return 0;
}