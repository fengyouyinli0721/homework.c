#define _CRT_SECURE_NO_WARNINGS
#include"list.h"
//int main()
//{
//	gal::list<int> node;
//	node.push_back(1);
//	node.push_back(2);
//	node.push_back(3);
//	cout << node.empty() << ' ' << node.size() << endl;
//	for (auto& e : node)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	gal::list<int>::iterator it = node.begin();
//	node.push_front(2);
//	for (auto& e : node)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	node.pop_back();
//	for (auto& e : node)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	node.pop_front();
//	for (auto& e : node)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	return 0;
//}

class A
{
public:
	int _a ;
	int _b;
};
//int main()
//{
//	A a = { 1,2 };
//	gal::list<A> it;
//	it.push_back(a);
//	gal::list<A>::iterator ti = it.begin();
//	cout << ti->_a << endl;
//	cout << ti.operator->()->_a << endl;
//	return 0;
//}
int main()
{
	gal::list<int> it;
	it.push_back(1);
	it.push_back(2);
	it.push_back(3);
	it.push_back(4);
	//gal::list<int>::const_iterator ti = it.begin();
	print_container(it);
	gal::list<int>::iterator yy = it.erase(it.begin());
	cout << *yy << endl;
	gal::list<int> it2 = it;
	print_container(it2);
	return 0;
}