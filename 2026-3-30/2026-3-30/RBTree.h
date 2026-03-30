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
template<class K, class V>
struct RBTreeNode
{
	RBTreeNode* _left;
	RBTreeNode* _right;
	RBTreeNode* _parent;
	pair<K, V> _val;
	int _col;
	RBTreeNode(const pair<K, V>& val)
		:_val(val)
		,_left(nullptr)
		,_right(nullptr)
		,_parent(nullptr)
		//结点颜色优先为红色
		//因为违反条件4的代价很大
		,_col(RED)
	{ }
};
template<class K, class V>
class RBTree
{
public:
	typedef RBTreeNode<K, V> Node;
	bool insert(const pair<K, V>& val)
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
			if (cur->_val.first < val.first)
			{
				parent = cur;
				cur = cur->_right;
			}
			else if (cur->_val.first > val.first)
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
		if (parent->_val.first < val.first)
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
				if (uncle&&uncle->_col == RED)
				{
					uncle->_col = parent->_col = BLACK;
					grandparent->_col = RED;
					cur = grandparent;
					parent = grandparent->_parent;
				}
				else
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
					if (parent->_left == cur)
					{
						rotateR(parent);
						rotateL(grandparent);
						cur->_col = BLACK;
						grandparent->_col = RED;
					}
					else
					{
						rotateL(parent);
						parent->_col = BLACK;
						grandparent->_col = RED;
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
	Node* find(const V& value)
	{
		Node* cur = _root;
		while (cur)
		{
			if (cur->_val.second > value) cur = cur->_right;
			else if (cur->_val.second < value) cur = cur->_left;
			else return cur;
		}
		return nullptr;
	}
	void print()
	{
		_print(_root);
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
		return _isRBtree(_root,0,realheight);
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
		return _isRBtree(_root->_left,num,realnum) && _isRBtree(_root->_right,num,realnum);
	}
	void _print(Node* _root)
	{
		if (_root == nullptr)return;
		_print(_root->_left);
		cout << _root->_val.second << " ";
		_print(_root->_right);
	}
	bool _isbalacetree(Node* _root)
	{
		if (_root == nullptr)return true;
		int left = _height(_root->_left);
		int right = _height(_root->_right);
		if (abs(left - right) >= 2)return false;
		if (_root->_bf >= 2)return false;
		return _isbalacetree(_root->_left) && _isbalacetree(_root->_right);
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