#define _CRT_SECURE_NO_WARNINGS
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<assert.h>
using namespace std;
//枚举封装颜色
enum
{
	RED,
	BLACK
};

//一个模板参数即可，因为map中传进来的就是pair类型了
template<class T>
struct RBTreeNode
{
	RBTreeNode* _left;
	RBTreeNode* _right;
	RBTreeNode* _parent;
	T _val;
	int _col;
	RBTreeNode(const T& val)
		:_val(val)
		, _left(nullptr)
		, _right(nullptr)
		, _parent(nullptr)
		, _col(RED)
	{ }
};
//template<class T, class ref, class ptr>
//struct RBTreeIterator
//{
//	typedef RBTreeNode<T> Node;
//	typedef RBTreeIterator<T, ref, ptr> self;
//	//_root是用于处理特殊情况的
//	RBTreeIterator(Node* node,Node*_root)
//		:_node(node)
//		,_root(_root)
//	{ }
//	//...(下面补充iterator的重载)
//	self& operator++()
//	{
//		//将_node更新到右子树的最左结点
//		if (_node->_right)
//		{
//			Node* cur = _node->_right;
//			while (cur->_left)
//			{
//				cur = cur->_left;
//			}
//			_node = cur;
//		}
//		else
//		{
//			Node* parent = _node->_parent;
//			Node* cur = _node;
//			//parent==nullptr说明cur到根了
//			//cur != parent->_right说明目前这颗树未遍历完
//			while (parent && cur==parent->_right)
//			{
//				cur = parent;
//				parent = parent->_parent;
//			}
//			//此处的_node要么是遍历完的nullptr，要么是下一个要遍历的根节点
//			_node = parent;
//		}
//		return *this;
//	}
//	//Self operator--()
//	//{
//	//	if (_node == nullptr)  // --end()
//	//	{
//	//		// --end()，特殊处理，走到中序最后一个结点，整棵树的最右结点
//	//		Node* rightMost = _root;
//	//		while (rightMost && rightMost->_right)
//	//		{
//	//			rightMost = rightMost->_right;
//	//		}
//	//		_node = rightMost;
//	//	}
//	//	else if (_node->_left)
//	//	{
//	//		// 左子树不为空，中序左子树最后一个
//	//		Node* rightMost = _node->_left;
//	//		while (rightMost->_right)
//	//		{
//	//			rightMost = rightMost->_right;
//	//		}
//	//		_node = rightMost;
//	//	}
//	//	else
//	//	{
//	//		// 孩子是父亲右的那个祖先
//	//		Node* cur = _node;
//	//		Node* parent = cur->_parent;
//	//		while (parent && cur == parent->_left)
//	//		{
//	//			cur = parent;
//	//			parent = cur->_parent;
//	//		}
//	//		_node = parent;
//	//	}
//
//	//	return *this;
//	//}
//	ptr operator->()
//	{
//		return &_node->_val;
//	}
//	bool operator!=(self& node)
//	{
//		return _node != node->_node;
//	}
//	bool operator==(const self& node)
//	{
//		return _node == node->_node;
//	}
//	ref operator*()
//	{
//		return _node->_val;
//	}
//	Node* _node;
//	Node* _root;
//};
template<class T, class Ref, class Ptr>
struct RBTreeIterator
{
	typedef RBTreeNode<T> Node;
	typedef RBTreeIterator<T, Ref, Ptr> Self;

	Node* _node;
	Node* _root;


	RBTreeIterator(Node* node, Node* root)
		:_node(node)
		, _root(root)
	{
	}

	Self operator++()
	{
		if (_node->_right)
		{
			// 右不为空，中序下一个访问的节点是右子树的最左(最小)节点
			Node* min = _node->_right;
			while (min->_left)
			{
				min = min->_left;
			}

			_node = min;
		}
		else
		{
			// 右为空，祖先里面孩子是父亲左的那个祖先
			Node* cur = _node;
			Node* parent = cur->_parent;
			while (parent && cur == parent->_right)
			{
				cur = parent;
				parent = cur->_parent;
			}

			_node = parent;
		}

		return *this;
	}

	Self operator--()
	{
		if (_node == nullptr)  // --end()
		{
			// --end()，特殊处理，走到中序最后一个结点，整棵树的最右结点
			Node* rightMost = _root;
			while (rightMost && rightMost->_right)
			{
				rightMost = rightMost->_right;
			}
			_node = rightMost;
		}
		else if (_node->_left)
		{
			// 左子树不为空，中序左子树最后一个
			Node* rightMost = _node->_left;
			while (rightMost->_right)
			{
				rightMost = rightMost->_right;
			}
			_node = rightMost;
		}
		else
		{
			// 孩子是父亲右的那个祖先
			Node* cur = _node;
			Node* parent = cur->_parent;
			while (parent && cur == parent->_left)
			{
				cur = parent;
				parent = cur->_parent;
			}
			_node = parent;
		}

		return *this;
	}

	Ref operator*()
	{
		return _node->_data;
	}

	Ptr operator->()
	{
		return &_node->_data;
	}

	bool operator!= (const Self& s) const
	{
		return _node != s._node;
	}

	bool operator== (const Self& s) const
	{
		return _node == s._node;
	}
};
template<class K, class V,class typecom>
class RBTree
{
	typecom com;
public:
	typedef typename RBTreeIterator<K, K&, K*> Iterator;
	Iterator begin()
	{
		Node* cur = _root;
		while (cur&&cur->_left)
		{
			cur = cur->_left;
		}
		return	Iterator(cur, _root);
	}
	Iterator end()
	{
		return Iterator(nullptr, _root);
	}
	typedef RBTreeNode<V> Node;
	bool insert(const V& val)
	{
		if (_root == nullptr)
		{
			_root = new Node(val);
			_root->_col = BLACK;
			return true;
		}
		Node* cur = _root;
		Node* parent = nullptr;
		while (cur)
		{
			if (com(cur->_val) < com(val))
			{
				parent = cur;
				cur = cur->_right;
			}
			else if (com(cur->_val) > com(val))
			{
				parent = cur;
				cur = cur->_left;
			}
			else
			{
				return false;
			}
		}
		//此处走到空结点
		cur = new Node(val);

		//连接parent和cur
		if (com(parent->_val) <com(val))
		{
			parent->_right = cur;
		}
		else
		{
			parent->_left = cur;
		}
		cur->_parent = parent;
		//parent==nulptr代表走到_root了
		while (parent && parent->_col == RED)
		{
			Node* grandparent = parent->_parent;
			//这里核心是用于限定uncle在grandparent的左还是右的
			if (grandparent->_left == parent)
			{
				Node* uncle = grandparent->_right;
				//uncle==nullptr为其它情况
				if (uncle && uncle->_col == RED)
				{
					uncle->_col = parent->_col = BLACK;
					grandparent->_col = RED;
					cur = grandparent;
					parent = grandparent->_parent;
				}
				else
				{
					if (parent->_left == cur)
					{
						rotateR(grandparent);
						parent->_col = BLACK;
						grandparent->_col = RED;
					}
					else
					{
						rotateL(parent);
						rotateR(grandparent);
						cur->_col = BLACK;
						grandparent->_col = RED;
					}
					//修改完后就要break了，不要再往上走了
					break;
				}
				
			}
			else
			{
				Node* uncle = grandparent->_left;
				//uncle==nullptr为其它情况
				if (uncle && uncle->_col == RED)
				{
					uncle->_col = parent->_col = BLACK;
					grandparent->_col = RED;
					cur = grandparent;
					parent = grandparent->_parent;
				}
				else
				{
					if (parent->_left == cur)
					{
						rotateR(parent);
						rotateL(grandparent);
						cur->_col = BLACK;
						grandparent->_col = RED;
					}
					else
					{
						rotateL(grandparent);
						parent->_col = BLACK;
						grandparent->_col = RED;
					}
					break;
				}
			}
		}
		_root->_col = BLACK;
		return true;
	}
	int height()
	{
		return _height(_root);
	}
	int size()
	{
		return _size(_root);
	}
	bool isbalacetree()
	{
		return _isbalacetree(_root);
	}
	
	bool isRBtree()
	{
		if (_root == nullptr)
			return true;
		if (_root->_col == RED)
			return false;
		Node* cur = _root;
		int realheight = 0;
		while (cur)
		{
			if (cur->_col == BLACK)realheight++;
			//随便找一条路径的黑色节点数即可
			cur = cur->_left;
		}
		return _isRBtree(_root, 0, realheight);
	}
private:
	//num是形参，找每一条的黑色结点个数，realnum是外部传的一个一条路径的黑色节点数
	bool _isRBtree(Node* _root, int num, const int realnum)
	{
		//说明遍历到头了
		if (_root == nullptr)
		{
			if (num != realnum)
			{
				cout << "not real number" << endl;
				return false;
			}
			return true;
		}
		if (_root->_col == BLACK)
			num++;
		if (_root->_col == RED && _root->_parent->_col == RED)
		{
			cout << "contrast colour " << endl;
			return false;
		}
		return _isRBtree(_root->_left, num, realnum) && _isRBtree(_root->_right, num, realnum);
	}
	int _height(Node* _root)
	{
		if (_root == nullptr)
			return 0;
		int left = _height(_root->_left);
		int right = _height(_root->_right);
		return left > right ? left + 1 : right + 1;
	}
	int _size(Node* _root)
	{
		if (_root == nullptr)return 0;
		return _size(_root->_left) + _size(_root->_right) + 1;
	}
	void rotateR(Node* parent)
	{
		Node* subl = parent->_left;
		Node* sublR = subl->_right;
		Node* grandparent = parent->_parent;
		//下面两调为核心代码
		parent->_left = sublR;
		subl->_right = parent;
		//sublR可能为空
		if (sublR)
			sublR->_parent = parent;
		parent->_parent = subl;

		//下面的代码是为了将grandparent与subl连接起来
		// 
		//parent为root时,grandparent为nullptr
		//此时grandparent就无法解引用找到subl了
		if (grandparent == nullptr)
		{
			_root = subl;
			subl->_parent = nullptr;
		}
		else
		{
			if (grandparent->_left == parent)
				grandparent->_left = subl;
			else
				grandparent->_right = subl;
			//连接grandparent
			subl->_parent = grandparent;
		}
	}
	void rotateL(Node* parent)
	{
		Node* subR = parent->_right;
		Node* subRL = subR->_left;
		Node* grandparent = parent->_parent;
		subR->_left = parent;
		parent->_right = subRL;
		if (subRL)
			subRL->_parent = parent;
		parent->_parent = subR;
		if (grandparent == nullptr)
		{
			_root = subR;
			subR->_parent = nullptr;
		}
		else
		{
			if (grandparent->_right == parent)
				grandparent->_right = subR;
			else
				grandparent->_left = subR;
			subR->_parent = grandparent;
		}
	}
	void rotateLR(Node* parent)
	{
		Node* subl = parent->_left;
		Node* sublR = subl->_right;

		rotateL(subl);
		rotateR(parent);

	}
	void rotateRL(Node* parent)
	{
		Node* subR = parent->_right;
		Node* subRL = subR->_left;
		rotateR(subR);
		rotateL(parent);

	}
	Node* _root = nullptr;
};