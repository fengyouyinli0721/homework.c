#define _CRT_SECURE_NO_WARNINGS
//此处是前置声明，因为iterator中要用到Hashtable类型的变量
template<class K,class T,class Hash,class KeyOff>
class hashTable;
template<class T>
struct HashNode
{
	T _data;
	HashNode<T>* _next;

	HashNode(const T& data)
		:_data(data)
		, _next(nullptr)
	{
	}
};
template<class K,class V,class ptr,class ref,class hash,class keyoff>
struct HTiterator
{
	typedef HashNode<T> Node;
	typedef HTiterator<class K, class V, class ptr, class ref,class hash, class keyoff> self;
	typedef Hashtable<K, V, hash, keyoff> HT;
	Node* _node;
	//const是为了兼容const_iterator
	const HT* _pht;
	HTiterator(Node* node,const HT* pht)
		:_node(node)
		,_pht(pht)
	{ }
	ref operator*()
	{
		return _node->_data;
	}
	ptr operator->()
	{
		return &_node->_data;
	}
	bool operator!=(const self& s)
	{
		return _node != s._node;
	}
	//++有两种情况该桶还有位置时或该桶没有位置时
	self& operator++()
	{
		//
		if (_node->_next)
		{ 	//直接到下一个就算了
			_node = _node->_next;
		}
		else
		{
			keyoff kof;
			hash hs;
			//找到当前桶所在的位置
			size_t hashi = hs(kof(_node->_data)) % _pht->_tables.size();
			hashi++;//开始往后找
			while (hashi < _pht->_tables.size())//一直走直到找到了或走到头了
			{
				if (_pht->_tables[hashi])break;
				else hashi++;
			}
			if (hahsi == _pht->_tables.size())_node = nullptr;//相等就是走完了
			else _node = _pht->_tables[hashi];//不然就是到新桶了
			return *this;
		}
	}
};
template<class K, class V,class hash, class keyoff>
class HashTable
{
	typedef HashNode<V> Node;
	typedef HTiterator<K, V, V&, V*, hash, keyoff> _iterator;
	typedef HTiterator<K, V,  const V&,const V*, hash, keyoff> _const_iterator;
	_iterator begin()
	{
		for (size_t i = 0; i < _table.size(); i++)
		{
			Node* cur = _tables[i];
			if (cur)return _iterator(cur, this);
		}
	}
	_iterator end()
	{
		return { nullptr,this };
	}
	_const_iterator begin() const
	{
		for (size_t i = 0; i < _table.size(); i++)
		{
			Node* cur = _tables[i];
			//这里就可以说明为什么HTiterator的hashtable要用const修饰了
			//因为这里的this是const修饰的，因此传到HTiterator是会出现权限放大的问题
			if (cur)return _iterator(cur, this);
		}
	}
	_const_iterator end() const 
	{
		return { nullptr,this };
	}
};