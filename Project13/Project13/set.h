#define _CRT_SECURE_NO_WARNINGS
#include"RBtree.h"
template<class T>
struct setcom
{
	const T& operator()(const T& v)
	{
		return v;
	}
};

template<class K>
class set
{
	typedef RBTree<K, K,setcom<K>> __set;
private:
	__set _set;
};