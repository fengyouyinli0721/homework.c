#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

template<class K>
struct BSTreeNode
{
	K _key;
	BSTreeNode<K>* _left;
	BSTreeNode<K>* _right;
	BSTreeNode(const K& x)
		:_key(x)
		,_left(nullptr)
		,_right(nullptr)
	{ }
};

template<class K>
class BSTree
{
public:
	typedef BSTreeNode<K> Node;
	BSTree()
	{ }
	//bool是用于确定insert是否成功的
	//不能返回结点只是因为不能对节点中的值做修改
	bool insert(const K& x)
	{
		if (_root == nullptr)
		{
			_root = new Node(x);
			return true;
		}
		Node* parent = nullptr;
		Node* cur = _root;
		while (cur)
		{
			if (cur->_key < x)
			{
				parent = cur;
				cur = cur->_right;
			}
			else if (cur->_key > x)
			{
				parent = cur;
				cur = cur->_left;
			}
			else return false;
		}
		//这样就可以实现相同值的赋值
		/*while (cur)
		{
			if (cur->_key < x)
			{
				parent = cur;
				cur = cur->_right;
			}
			else
			{
				parent = cur;
				cur = cur->_left;
			}
		}*/
		cur = new Node(x);
		//当cur指向新结点时，parent就找不到cur了
		//但之前的cur的位置就是parent的位置
		//因此parent只要学着cur再走一次就知道cur去哪了
		if (parent->_key < x)
		parent->_right = cur;
		else
		parent->_left = cur;
		return true;
	}
	void inorder()
	{
		_inorder(_root);
		cout << endl;
	}
	bool find(const K& key)
	{
		Node* cur = _root;
		while (cur)
		{
			if (cur->_key < key)cur = cur->_right;
			else if (cur->_key > key) cur = cur->_left;
			else return true;
		}
		return false;
	}
	bool pop(const K& key)
	{
		Node* cur = _root;
		Node* parent = nullptr;
		//首先要找到要删出的结点
		while (cur)
		{
			if (cur->_key < key)
			{
				parent = cur;
				cur = cur->_right;
			}
			else if (cur->_key > key)
			{
				parent = cur;
				cur = cur->_left;
			}
			else
			{
				//找到了以后就分情况讨论
				if (cur->_left == nullptr)
				{
					//cur是root时，后面删cur就变成删root了，因为此时
					//parent与root并不同步
					if (cur == _root)
					{
						_root = cur->_right;
						delete cur;
						return true;
					}
					else
					{
						//并不清楚cur是parent的哪个孩子，因此要分类讨论
						if (parent->_left == cur)
						{
							parent->_left = cur->_right;
						}
						else
						{
							parent->_right = cur->_right;
						}
					}
					delete cur;
				}
				else if (cur->_right == nullptr)
				{
					if (cur == _root)
					{
						_root = cur->_left;
						delete cur;
						return true;
					}
					else
					{
						if (parent->_left == cur)
						{
							parent->_left = cur->_left;
						}
						else
						{
							parent->_right = cur->_left;
						}
					}
					delete cur;
				}
				//此处就是对两个孩子的处理
				else
				{
					Node* replace = cur->_right;
					Node* replacepar = cur;
					while (replace->_left)
					{
						replacepar = replace;
						replace = replace->_left;
					}
					cur->_key = replace->_key;
					if (replacepar->_left == replace)
					{
						replacepar->_left = replace->_right;
					}
					else
					{
						replacepar->_right = replace->_right;
					}
					delete replace;
				}
			}
		}
		return true;
	}
	~BSTree()
	{
		destory(_root);
		_root = nullptr;
	}
	BSTree(const BSTree<K>& x)
	{
		_root = create(x._root);
	}
	BSTree& operator=(BSTree<K>& tree)
	{
		BSTree tmp = tree;
		std::swap(_root,tmp._root);
		return *this;
	}
	private:
		//也可以在同一个函数完成，这里无所谓
		Node* create(Node* root)
		{
			//只能采用前序递归或层序遍历，不然树的结构会被破坏
			if (root == nullptr)return nullptr;
			Node* newnode = new Node(root->_key);
			newnode->_left = create(root->_left);
			newnode->_right = create(root->_right);
			return newnode;
		}
		//析构由于要递归，因此还是要套壳
		void destory(Node* _root)
		{
			if (_root == nullptr)return;
			destory(_root->_left);
			destory(_root->_right);
			delete _root;
		}
	void _inorder(Node* root)
	{
		if (root == nullptr)return;
		_inorder(root->_left);
		cout << root->_key << " ";
		_inorder(root->_right);
	}
	Node* _root;
};
namespace gal
{
	// 在结点处再加一个存vlaue的参数即可
	template<class K,class V>
	struct BSTreeNode
	{
		K _key;
		V _value;
		BSTreeNode<K,V>* _left;
		BSTreeNode<K,V>* _right;
		BSTreeNode(const K& x,const V& v)
			:_key(x)
			,_value(v)
			, _left(nullptr)
			, _right(nullptr)
		{ }
	};
	template<class K,class V>
	class BSTree
	{
	public:
		typedef BSTreeNode<K,V> Node;
		BSTree()
		{ }
		//再插多一个参数即可
		bool insert(const K& x,const V& v)
		{
			if (_root == nullptr)
			{
				_root = new Node(x,v);
				return true;
			}
			Node* parent = nullptr;
			Node* cur = _root;
			//比较逻辑完全不用变
			while (cur)
			{
				if (cur->_key < x)
				{
					parent = cur;
					cur = cur->_right;
				}
				else if (cur->_key > x)
				{
					parent = cur;
					cur = cur->_left;
				}
				else return false;
			}
			cur = new Node(x, v);
			if (parent->_key < x)
				parent->_right = cur;
			else
				parent->_left = cur;
			return true;
		}
		void inorder()
		{
			_inorder(_root);
			cout << endl;
		}
		Node* find(const K& key)
		{
			Node* cur = _root;
			while (cur)
			{
				if (cur->_key < key)cur = cur->_right;
				else if (cur->_key > key) cur = cur->_left;
				else return cur;
			}
			return nullptr;
		}
		bool pop(const K& key)
		{
			Node* cur = _root;
			Node* parent = nullptr;
			while (cur)
			{
				if (cur->_key < key)
				{
					parent = cur;
					cur = cur->_right;
				}
				else if (cur->_key > key)
				{
					parent = cur;
					cur = cur->_left;
				}
				else
				{
					if (cur->_left == nullptr)
					{
						if (cur == _root)
						{
							_root = cur->_right;
							delete cur;
							return true;
						}
						else
						{
							if (parent->_left == cur)
							{
								parent->_left = cur->_right;
							}
							else
							{
								parent->_right = cur->_right;
							}
						}
						delete cur;
					}
					else if (cur->_right == nullptr)
					{
						if (cur == _root)
						{
							_root = cur->_left;
							delete cur;
							return true;
						}
						else
						{
							if (parent->_left == cur)
							{
								parent->_left = cur->_left;
							}
							else
							{
								parent->_right = cur->_left;
							}
						}
						delete cur;
					}
					else
					{
						Node* replace = cur->_right;
						Node* replacepar = cur;
						while (replace->_left)
						{
							replacepar = replace;
							replace = replace->_left;
						}
						cur->_key = replace->_key;
						if (replacepar->_left == replace)
						{
							replacepar->_left = replace->_right;
						}
						else
						{
							replacepar->_right = replace->_right;
						}
						delete replace;
					}
				}
			}
			return true;
		}
		~BSTree()
		{
			destory(_root);
			_root = nullptr;
		}
	private:
		//析构由于要递归，因此还是要套壳
		void destory(Node* _root)
		{
			if (_root == nullptr)return;
			destory(_root->_left);
			destory(_root->_right);
			delete _root;
		}
		void _inorder(Node* root)
		{
			if (root == nullptr)return;
			_inorder(root->_left);
			//多打印了value
			cout << root->_key << " " << root->_value;
			_inorder(root->_right);
		}
		Node* _root;
	};
}