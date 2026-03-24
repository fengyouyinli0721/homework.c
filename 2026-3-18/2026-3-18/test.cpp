//#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
////struct A
////{
////	virtual void func()
////	{
////		cout << "A" << endl;
////	}
////};
////struct B :A
////{
////	virtual void  func()
////	{
////		cout << "B" << endl;
////	}
////};
////struct C :A
////{
////	virtual void func()
////	{
////		cout << "C" << endl;
////	}
////};
//////这里必须是父类的指针
////void put(A* a)
////{
////	a->func();
////}
////int main()
////{
////	B b;
////	C c;
////	put(&b);
////	put(&c);
////	return 0;
////}
////struct galgame
////{
////	virtual void role()
////	{
////		cout << "nothing" << endl;
////	}
////};
////struct xinbai:galgame
////{
////	virtual void role()
////	{
////		cout << "yinli" << endl;
////    }
////};
////struct rewrite :galgame
////{
////	virtual void role()
////	{
////		cout << "xiaoliao" << endl;
////	}
////};
////void love(galgame* x)
////{
////	x->role();
////}
////int main()
////{
////	xinbai a;
////	rewrite b;
////	love(&a);
////	love(&b);
////	return 0;
////}
////class A {};
//// class B : public A {};
////
//// class Person {
////public:
////	//用Person作返回值也是可以的
////	virtual A * BuyTicket()
////		 {
////		 cout << "买票-全价" << endl;
////		 return nullptr;
////		 }
////	
////};
////
//// class Student : public Person {
//// public:
////	 //用Student作返回值也是也可以的
////	 virtual B * BuyTicket()
////		 {
////		 cout << "买票-打折" << endl;
////		 return nullptr;
////		 }
////	
////};
////
//// void Func(Person * ptr)
////{
////	 ptr->BuyTicket();
////	 }
//// int main()
//// {
////	 Person ps;
////	 Student st;
////	
////		 Func(&ps);
////	 Func(&st);
////	
////		 return 0;
////	}
////struct A
////{
////	 virtual ~A()
////	{
////		cout << "~A()" << endl;
////	}
////};
////struct B:A
////{
////	virtual ~B()
////	{
////		cout << "~B()" << endl;
////		delete a;
////    }
////	int* a;
////};
////int main()
////{
////	A* a = new A;
////	A* b = new B;
////	delete a;
////	delete b;
////	return 0;
////}
////struct A
////{
////	virtual void func()
////	{
////		cout << "A" << endl;
////	}
////	int _a;
////};
////struct B:A
////{
////	virtual void func()
////	{
////		cout << "B:A" << endl;
////	}
////	int _b;
////};
////struct C :A
////{
////	virtual void func()
////	{
////		cout << "C:A" << endl;
////	}
////	int _c;
////};
////void func(A* _a)
////{
////	_a->func();
////}
//struct A
//{
//	virtual void func()
//	{
//		cout << "A" << endl;
//	}
//};
//struct B 
//{
//	 void func()
//	{
//		cout << "A" << endl;
//	}
//};
//int main()
//{
//	B b;
//	b.func();
//	return 0;
//}
//struct A
//{
//	virtual void func1()
//	{
//		cout << 'A' << endl;
//	}
//	virtual void func2()
//	{
//		cout << 'A' << "《《" << endl;
//	}
//};
//struct B
//{
//	virtual void func1()
//	{
//		cout << 'B' << endl;
//	}
//	virtual void func3()
//	{
//		cout << "love love" << endl;
//	}
//};
//
//int main()
//{
//	A a;
//	B b;
//	return 0;
//}
//class Base {
//2 public:
//	3 virtual void func1() { cout << "Base::func1" << endl; }
//	4 virtual void func2() { cout << "Base::func2" << endl; }
//	5
//		6 void func5() { cout << "Base::func5" << endl; }
//7 protected:
//	8 int a = 1;
//	9
//};
//10
//11 class Derive : public Base
//12 {
//13 public:
//	14 // 重写基类的func1
//		15 virtual void func1() { cout << "Derive::func1" << endl; }
//	16 virtual void func3() { cout << "Derive::func1" << endl; }
//	17
//		18 void func4() { cout << "Derive::func4" << endl; }
//19 protected:
//	20 int b = 2;
//	21 };
//22
//23 int main()
//24 {
//	25 Base b;
//	26 Derive d;
//	27
//		28 return 0;
//	 }​
class Base {
public:
	virtual void func1() { cout << "Base::func1" << endl; }
	virtual void func2() { cout << "Base::func2" << endl; }

	void func5() { cout << "Base::func5" << endl; }
protected:
	int a = 1;
};
class Derive : public Base
{
public:
	// 重写基类的func1
	virtual void func1() { cout << "Derive::func1" << endl; }
	virtual void func3() { cout << "Derive::func1" << endl; }

	void func4() { cout << "Derive::func4" << endl; }
protected:
	int b = 2;
};


int main()
{
	int i = 0;
	static int j = 1;
	int* p1 = new int;
	const char* p2 = "xxxxxxxx";
	printf("栈:%p\n", &i);
	printf("静态区:%p\n", &j);
	printf("堆:%p\n", p1);
	printf("常量区:%p\n", p2);

	Base b;
	Derive d;
	Base* p3 = &b;
	Derive* p4 = &d;

	printf("Person虚表地址:%p\n", *(int*)p3);
	printf("Student虚表地址:%p\n", *(int*)p4);
	printf("虚函数地址:%p\n", &Base::func1);
	printf("普通函数地址:%p\n", &Base::func5);

	return 0;
}