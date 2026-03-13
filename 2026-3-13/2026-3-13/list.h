#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<assert.h>
using namespace std;

namespace gal
{
	template<class T>
	struct list_node
	{
		T val;
		list_node* next;
		list_node* prev;
		list_node(const T& a = T())
		{
			val = a;
			next = prev = nullptr;
		}
	};
	/*template<class T>
	struct list_iterator
	{
		typedef list_node<T> node;
		typedef list_iterator<T> self;
		node* _node;
		T& operator*()
		{
			return _node->val;
		}
		T* operator->()
		{
			return &_node->val;
		}
		self& operator++()
		{
			_node = _node->next;
			return *this;
		}
		self& operator--()
		{
			_node = _node->prev;
			return *this;
		}
		self operator++(int)
		{
			self tmp = *this;
			_node = _node->next;
			return tmp;
		}
		self operator--(int)
		{
			self tmp = *this;
			_node = _node->prev;
			return tmp;
		}
		bool operator!=(self& nod)
		{
			return nod._node != _node;
		}
		list_iterator(node*& x)
		{
			_node = x;
		}
	};
	template<class T>
	struct const_list_iterator
	{
		typedef list_node<T> node;
		typedef const_list_iterator<T> self;
		node* _node;
		const T& operator*()
		{
			return _node->val;
		}
		const T* operator->()
		{
			return &_node->val;
		}
		const_list_iterator(node* x)
		{
			_node = x;
		}
		self& operator++()
		{
			_node = _node->next;
			return *this;
		}
		self& operator--()
		{
			_node = _node->prev;
			return *this;
		}
		self operator++(int)
		{
			self tmp = *this;
			_node = _node->next;
			return tmp;
		}
		self operator--(int)
		{
			self tmp = *this;
			_node = _node->prev;
			return tmp;
		}
		bool operator!=(self& nod)
		{
			return nod._node != _node;
		}
	};*/
	template<class T,class ref,class ptr>
	struct list_iterator
	{
		typedef list_node<T> node;
		typedef list_iterator<T,ref,ptr> self;
		//下面两个typedef并没有用到，但是在c++的源代码中写上了，因此我也写上
		typedef list_iterator<T, T&, T*> iterator;
		typedef list_iterator<T, const T&, const T*> const_iterator;
		node* _node;
		ref operator*()
		{
			return _node->val;
		}
		ptr operator->()
		{
			return &_node->val;
		}
		ref operator*()const
		{
			return _node->val;
		}
		ptr operator->()const
		{
			return &_node->val;
		}
		self& operator++()
		{
			_node = _node->next;
			return *this;
		}
		self& operator--()
		{
			_node = _node->prev;
			return *this;
		}
		self operator++(int)
		{
			self tmp = *this;
			_node = _node->next;
			return tmp;
		}
		self operator--(int)
		{
			self tmp = *this;
			_node = _node->prev;
			return tmp;
		}
		bool operator!=(self nod)
		{
			return nod._node != _node;
		}
		list_iterator(node* x)
		{
			_node = x;
		}
		self operator=(node* e)
		{
			_node = e;
			return *this;
		}
	};
	template<class T>
	class list
	{
		typedef list_node<T> node;
	public:
		/*typedef list_iterator<T> iterator;
		typedef const_list_iterator<T> const_iterator;*/
		typedef list_iterator<T, T&, T*> iterator;
		typedef list_iterator<T, const T&, const T*> const_iterator;
		iterator begin()
		{
			//调用了iterator中的构造函数
			iterator tmp(_head->next);
			return tmp;
		}
		iterator end()
		{
			return _head;
		}
		const_iterator begin()const
		{
			const_iterator tmp(_head->next);
			return tmp;
		}
		const_iterator end()const
		{
			const_iterator tmp(_head);
			return tmp;
		}
		void empty_init()
		{
			_head = new	node(node());
			_head->prev = _head;
			_head->next = _head;
			_size = 0;
		}
		list()
		{
			empty_init();
		}
		void push_front(const T& val)
		{
			insert(begin(), val);
		}
		void push_back(const T& val)
		{
			iterator it = begin();
			it--;
			insert(it, val);
		}
		void push_back(const T& val)const
		{
			const_iterator it = begin();
			it--;
			insert(it, val);
		}
		void push_front(const T& val)const
		{
			insert(begin(), val);
		}
		bool empty() const
		{
			return _size == 0;
		}
		size_t size() const
		{
			return _size;
		}
		iterator insert(iterator pos,const T& v)
		{
			node* cur = pos._node;
			node* prev = cur->prev;
			node* newnode = new node(v);
			newnode->next = pos._node;
			newnode->prev = prev;
			cur->prev = newnode;
			prev->next = newnode;
			_size++;
			return pos;
		}
		iterator erase(iterator pos)
		{
			assert(pos._node != end()._node);
			node* next = pos._node->next;
			node* prev = pos._node->prev;
			prev->next = next;
			next->prev = prev;
			delete pos._node;
			_size--;
			return next;
		}
		void clear()
		{
			auto e = begin();
			while (e != end())
			{
				e = erase(e);
			}
		}
		~list()
		{
			clear();
			delete _head;
			_head = nullptr;
		}
		void pop_back()
		{
			iterator it = begin();
			it--;
			it--;
			erase(it);
		}
		void pop_front()
		{
			iterator it = begin();
			erase(it);
		}
		void swap(list<T> v)
		{
			std::swap(_head, v._head);
			std::swap(_size, v._head);
		}
		list<T>& operator=(list<T>& v)
		{
			swap(v);
			return *this;
		}
		list(list<T>& v)
		{
			empty_init();
			for (auto& e : v)
			{
				push_back(e);
			}
		}
	private:
		node* _head;
		size_t _size;
    };
	template<class container>
	void print_container(const container& v)
	{
		for (auto& e : v)
		{
			cout << e << " ";
		}
		cout << endl;
	}
}