#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
//class person
//{
//public:
//	person(string d = "dsd")
//		:_name(d)
//	{ }
//	string _name;
//};
//class student :public person
//{
//public:
//	student(int a = 10,string s = "jsf")
//		:_num(a)
//		,person(s)
//	{ }
//	int _num;
//};
//class teacher :public person
//{
//public:
//    teacher(int b = 20,string s = "djaq")
//		:_id(b)
//		,person(s)
//	{ }
//	int _id;
//};
////int main()
//{
//	//teacher和student都共用person这个类，实现了
//	//代码的简化喵
//	teacher a(20,"yinli");
//	student b(30,"xiaoliao");
//	cout << a._name << ' ' << a._id << endl;
//	cout << b._name << ' ' << b._num << endl;
//	return 0;
//}
//struct A
//{
//	int _a;
//protected:
//	int _name;
//private:
//	int _score;
//};
//struct B :public A
//{
//	void func()
//	{
//		//A中的protected成员可以访问喵
//		_name = 20;
//		//A中的private成员不可以访问喵
//		_score = 10;
//	}
//};
//int main()
//{
//	B a;
//	a._a = 20;
//	//类外A中的private和protected成员都是不可以访问喵
//	a._name = 30;
//	a._score = 30;
//	return 0;
//}
//#include<vector>
//namespace gal
//{
//	template<class T>
//	class stack : vector<T>
//	{
//	public:
//		void push(const T& x)
//		{
//			vector<T>::push_back(x);
//		}
//	};
//}
//int main()
//{
//	gal::stack<int> st;
//	st.push(4);
//	return 0;
//}
//struct A
//{
//	A(int a= 30,int b = 90)
//		:_a(a)
//		,_b(b)
//	{ }
//	int _a = 20;
//	int _b = 30;
//};
//struct B :A
//{
//	//其实B什么也不写也时刻的喵
//	B(int a=  50,int b = 70)
//		:_c(a)
//		,A(a,b)
//	{ }
//	int _c = 40;
//};
//int main()
//{
//	B b(60,70);
//	A a(40,60);
//	//b的值可以赋值给a,
//	a = b;
//	cout << a._a << ' ' << a._b << endl;
//	//b的地址可以给A*的指针喵
//	A* p = &b;
//	//b的引用可以给A&的引用喵
//	A& q = b;
//	return 0;
//}
//struct A
//{
//	int _a = 30;
//};
//struct B :A
//{
//	int _a = 40;
//};
//int main()
//{
//	B a;
//	//默认调用的是B中的喵
//	cout << a._a << endl;
//	//特定作用域后就能调用A中的了喵
////	cout << a.A::_a << endl;
////}
//​
//
//
//int main()
//{
//	B b;
//	b.fun(10);
//	b::A.fun();
//
//	return 0;
//};
//
//​
//struct A
//{
//public:
//	void fun()
//	{
//		cout << "func()" << endl;
//	}
//};
//class B : public A
//{
//public:
//	void fun(int i)
//	{
//		cout << "func(int i)" << i << endl;
//	}
//};
//int main()
//{
//	B a;
//	a.A::fun();
//	return 0;
//}
//struct father
//{
//	father(string a)
//		:_name(a)
//	{ }
//	string _name;
//};
//struct child : father
//{
//	child(string s,int a,string h)
//		//显式调用构造函数喵
//		//默认构造编译器会自己调喵
//		//写法就是写父类的类型名加参数喵
//		:father(s)
//		,_score(a)
//		,_gal(h)
//	{ }
//	int _score;
//	string _gal;
//};
//int main()
//{
//	child c("galgame",10,"love");
//	cout << c._gal << c._name << c._score << endl;
//	return 0;
//}
//struct C
//{
//	~C()
//	{
//		cout << "c destroy" << endl;
//	}
//};
//struct person
//{
//	person(string s)
//		:_s(s)
//	{ }
//	~person()
//	{
//		cout << "~person" << endl;
//	}
//	person& operator=(const person& x)
//	{
//		if (this != &x)
//		{
//			_s = x._s;
//		}
//		return *this;
//	}
//	string _s;
//};
//struct student:person
//{
//	student(const string s1,const string s2,int n)
//		:person(s1)
//		,_s1(s2)
//		,_num(n)
//	{ }
//	student(const student& x)
//		:person(x)
//		,_num(x._num)
//		,_s1(x._s1)
//	{ }
//	student operator=(const student& x)
//	{
//		if (this != &x)
//		{
//			//调用person的=重载要确认作用域喵
//			//因为student和person的operator=名字相同构成隐藏喵
//			person::operator=(x);
//			_num = x._num;
//			_s = x._s;
//		}
//		return *this;
//	}
//	~student()
//	{
//		//要说明作用域喵
//		person::~person();
//		a.~C();
//	}
//	int _num;
//	string _s1;
//	C a;
//};
//int main()
//{
//	student a("galgame", "love", 100);
//	/*student b(a);
//	cout << b._s << ' ' << b._s1 << b._num << endl;
//	student c("yinli", "miaomiao",200);
//	b = c;
//	cout << b._s <<*' ' << b._s1 << b._num << endl;*/
//	return 0;
//}
//struct A final
//{
//	A()
//	{ }
//	int _a = 30;
//};
//struct B : A
//{
//	int _b = 80;
//};
//int main()
//{
//	//这种不创建变量也会error喵
//	//B a;
//	return 0;
////}
//struct A
//{
//	friend void func();
//private:
//	int _a = 20;
//	int _b = 40;
//};
//struct B :A
//{
//private:
//	int _c = 30;
//};
//void func()
//{
//	A a; B c;
//	cout << "can use it" << endl;
//	cout << a._a << ' ' << a._b << endl;
//	//上面是可以的，但_c是B的变量，func是A的友元但不是B的.
//	cout << c._c << endl;
//}
//struct A
//{
//	static int a;
//	int b = 40;
//};
//struct B : A
//{
//	int b = 30;
//};
//int A::a = 10;
//int main()
//{
//	A a;
//	B b;
//	//一个值
//	cout << A::a << endl;
//	cout << B::a << endl;
//	//一个地址
//	cout << &a.a << endl;
//	cout << &b.a << endl;
//	//这里说明这是两个变量
//	//且常规变量是不共用的喵
//	cout << &a.b << endl;
//	cout << &b.b << endl;
//	return 0;
//}
//struct person
//{
//	string s;
//};
//struct teacher
//{
//	string h;
//};
////单继承
//struct student :person
//{
//	string d;
//};
////单继承
//struct man :student
//{
//	string l;
//};
////多继承
//struct assistant :public person, public teacher
//{
//	string c;
//};
//struct person
//{
//	person()
//	{
//		int a = 0;
//	}
//	string _name = "fs";
//};
//struct student:virtual person
//{
//	student()
//	{
//		int b = 0;
//	}
//	string _big ="op";
//};
//struct teacher : virtual person
//{
//	teacher()
//	{
//		int h = 0;
//	}
//	string _small = "jj";
//};
//struct assistant :student, teacher
//{
//	assistant()
//		:person()
//		,student()
//		,teacher()
//	{ }
//	string _galgame = "oo";
//};
//int main()
//{
//	assistant a;
//	//一个值
//	cout << a.student::_name << endl;
//	cout << a.teacher::_name << endl;
//	a.teacher::_name = "popo";
//	//student的值也跟着改了
//	cout << a.student::_name << endl;
//	return 0;
//}
//这是继承
struct stack :public list
{};
//这是组合
struct stack
{
	list it;
};