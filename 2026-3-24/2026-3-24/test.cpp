#define _CRT_SECURE_NO_WARNINGS
#include"BStree.h"

////i/*nt main()
//{
//	gal::BSTree<string, string> tree;
//	tree.insert("love","喜欢");
//	tree.insert("genshin", "原神");
//	tree.insert("rewrite", "罚抄");
//	tree.insert("summer pocker", "夏日口袋");
//	string str;
//	while (cin >> str)
//	{
//		auto e = tree.find(str);
//		cout << str << "->" << e->_value << " ";
//	}
//	return 0;
//}*/
int main()
{
	BSTree<int> a;
	a.insert(1);
	a.insert(2);
	//b.insert(4);
	a.insert(5);
	BSTree<int> b;
	b = a;
	return 0;
}