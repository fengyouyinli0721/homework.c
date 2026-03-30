#define _CRT_SECURE_NO_WARNINGS
#include"RBtree.h"
template<class K,class V>
struct mapcom
{
	const K& operator()(const pair<K,V>& v)
	{
		return v.first;
    }
};
template<class K,class V>
class map
{
public:
	//const K,因为map中的K不允许修改，但map允许
	typedef RBTree<K, pair<const K,V>,mapcom<K,V>> __map;
	typedef typename RBTree<K, pair<const K, V>, mapcom<K,V>>::Iterator iterator;
	//typedef typename RBTree<K, pair<const K, V>, typecom>::ConstIter;
	bool insert(const pair<const K, V> n)
	{
		return _map.insert(n);
	}
	iterator begin()
	{
		return _map.begin();
	}
	iterator end()
	{
		return _map.end();
	}
private:
	__map _map;
};