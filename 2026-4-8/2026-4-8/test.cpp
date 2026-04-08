#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include<vector>
enum state
{
	EXIST,
	EMPTY,
	DELETE
};


//以unordered_map为了例子
template<class K,class V>
struct HashData
{
	pair<K, V>_kv;
	state _state = EMPTY;
};

template<class K, class V>
class HashTable
{
public:
	HashTable()
		//vector可以直接使用参数初始化大小
		:_tables(11)
		,_n(0)
	{ }
	bool insert(const pair<K,V> kv)
	{
		//多规定负载因子大于0.7时就要扩容(因此哈希表是永远不会满的)
		if (_n * 10 / _tables.size() >= 7)
		{
			HashTable<K, V> newtable;
			newtable._tables.resize(_tables.size()*2);
			//不能采用赋值的操作，因为在扩容了之后M发生了变化
			//即原本_table中的值对应的位置会发生变化
			//因此可以采用回调的方式往新哈希表中插入数值
			//编译器会自动帮我们插入好
			for (auto e : _tables)
			{
				newtable.insert(e._kv);
			}
			_tables.swap(newtable._tables);
		}




		//必须使用size而不是capacity，
		//原因在于capacity的使用必须是连续的插入
		//然而哈希表的元素插入并不连续，因此要用size
		//说白了就是哈希表的capacity意义不大
		//hash0就是直接映射时的对应关系
		size_t hash0 = kv.first % _tables.size();
		//hashi是用于hash0不是对应kv时往后面走的
		size_t hashi = hash0;
		size_t  i = 1;
		while (_tables[hashi]._state == EXIST)
		{
			hashi = (hash0 + i) % _tables.size();
			i++;
		}
		_tables[hashi]._kv = kv;
		_n++;
		_tables[hashi]._state = EXIST;
		return true;
	}
	HashData<K, V>* Find(const K& key)
	{
		size_t hash0 = key % _tables.size();
		size_t hashi = hash0;
		size_t i = 1;
		while (_tables[hashi]._state != EMPTY)
		{
			if (_tables[hashi]._kv.first && _tables[hashi]._state != DELETE)
				return &_tables[hashi];
			return &_tables[hashi];
			hashi = (hash0 + i) % _tables.size();
			i++;
		}
		return nullptr;
	}
private:
	vector<HashData<K, V>> _tables;
	size_t _n;
};
template<class K,class V>
struct _hash_node
{
	pair<K, V> _kv;
	_hash_node<K, V>* _next;
	_hash_node(const pair<K,V>& kv)
		:_kv(kv)
		,_next(nullptr)
	{ }
};
template<class K,class V>
class _hash_table
{
public:
	_hash_table()
		:_tables(__stl_next_prime(0))
		,_n(0)
	{ }
	typedef _hash_node<K,V> Node;
	inline unsigned long __stl_next_prime(unsigned long n)
	{
		static const int __stl_num_primes = 28;
		static const unsigned long __stl_prime_list[__stl_num_primes] =
		{
		53, 97, 193, 389, 769,
		1543, 3079, 6151, 12289, 24593,
		49157, 98317, 196613, 393241, 786433,
		1572869, 3145739, 6291469, 12582917, 25165843,
		50331653, 100663319, 201326611, 402653189, 805306457,
		1610612741, 3221225473, 4294967291
		};

		const unsigned long* first = __stl_prime_list;
		const unsigned long* last = __stl_prime_list + __stl_num_primes;
		const unsigned long* pos = lower_bound(first, last, n);
		return pos == last ? *(last - 1) : *pos;
	}
	bool insert(const pair<K,V>& kv)
	{
		if (_n == _tables.size())
		{
			vector<Node*> newtable(__stl_next_prime(_tables.size() + 1));
			for (auto& e : _tables)
			{
				Node* cur = e;
				while (cur)
				{
					//采用的是将旧_tables的结点直接接到新的_tables上从而实现效率的提高
					Node* next = cur->_next;
					//给旧节点定位新节点
					size_t hashi = cur->_kv.first % newtable.size();
					cur->_next = newtable[hashi];
					newtable[hashi] = cur;
					cur = next;
				}
				e = nullptr;
				_tables.swap(newtable);
			}
		}
		size_t hashi = kv.first % _tables.size();
		Node* newnode = new Node(kv);
		       //就是该位置的第一个结点的空间
		newnode->_next = _tables[hashi];
		_tables[hashi] = newnode;
		_n++;
		return true;
	}
	bool erase(const K& key)
	{
		size_t hashi = key % _tables.size();
		Node* cur = _tables[hashi];
		Node* prev = nullptr;
		while (cur)
		{
			//找到了
			if (cur->_kv.first == key)
			{
				//头删
				if (prev == nullptr)
				{
					_tables[hashi] = cur->_next;
				}
				else//其他位置删
				{
					prev->_next = cur->_next;
				}
				delete cur;
				_n--;
				return true;
			}
			else	//没找到
			{
				prev = cur;
				cur = cur->_next;
			}
		}
		return false;
	}
	~_hash_table()
	{
		for (int a = 0; a < _tables.size(); a++)
		{
			Node* cur = _tables[a];
			while (cur)
			{
				Node* next = cur->_next;
				delete cur;
				cur = next;
			}
			_tables[a] = nullptr;
		}
	}
private:
	vector<Node*> _tables;
	size_t _n = 0;
};
int main()
{
	_hash_table<int, int> p;
	p.insert({1,1});
	//p.erase(1);
	return 0;
}