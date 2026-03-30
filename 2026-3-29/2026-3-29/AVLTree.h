#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<assert.h>
using namespace std;
template <class K, class V>
struct AVLTreeNode
{
	pair<K, V> _val;
	AVLTreeNode* _left;
	AVLTreeNode* _right;
	AVLTreeNode* _parent;
	int _bf;
	AVLTreeNode(const pair<K, V>& val)
		:_val(val)
		,_left(nullptr)
		,_right(nullptr)
		,_parent(nullptr)
		,_bf(0)
	{ }
};
template <class K,class V>
class AVLTree
{
public:
	typedef AVLTreeNode<K, V> Node;
	bool insert(const pair<K,V>& val)
	{
		if (_root == nullptr)
		{
			
			_root = new Node(val);
			
			return true;
		}
		Node* cur = _root;
		Node* parent  = nullptr;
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
		//下面开始更新平衡因子
		while (parent)
		{
			if (cur == parent->_left)
				parent->_bf--;
			else 
				parent->_bf++;
			if (parent->_bf == 0)
				break;
			else if (parent->_bf == 1 || parent->_bf == -1)
			{
				cur = parent;
				parent = parent->_parent;
			}
			else
			{
				if (parent->_bf == 2 && cur->_bf == 1)
				{
					rotateL(parent);
					
				}
				else if (parent->_bf == -2 && cur->_bf == -1)
				{
					rotateR(parent);
					
				}
				else if (parent->_bf == -2 && cur->_bf == 1)
				{
					rotateLR(parent);
					
				}
				else if (parent->_bf == 2 && cur->_bf == -1)
				{
					rotateRL(parent);
					
				}
				else assert(false);
				break;
			}
		}
		return true;
	}
	//bool insert(const pair<K, V>& kv)
	//{
	//	if (_root == nullptr)
	//	{
	//		_root = new Node(kv);
	//		return true;
	//	}

	//	Node* parent = nullptr;
	//	Node* cur = _root;
	//	while (cur)
	//	{
	//		if (cur->_val.first < kv.first)
	//		{
	//			parent = cur;
	//			cur = cur->_right;
	//		}
	//		else if (cur->_val.first > kv.first)
	//		{
	//			parent = cur;
	//			cur = cur->_left;
	//		}
	//		else
	//		{
	//			return false;
	//		}
	//	}

	//	cur = new Node(kv);
	//	if (parent->_val.first < kv.first)
	//	{
	//		parent->_right = cur;
	//	}
	//	else
	//	{
	//		parent->_left = cur;
	//	}
	//	// 链接父亲
	//	cur->_parent = parent;

	//	// 控制平衡
	//	// 更新平衡因子
	//	while (parent)
	//	{
	//		if (cur == parent->_left)
	//			parent->_bf--;
	//		else
	//			parent->_bf++;

	//		if (parent->_bf == 0)
	//		{
	//			break;
	//		}
	//		else if (parent->_bf == 1 || parent->_bf == -1)
	//		{
	//			cur = parent;
	//			parent = parent->_parent;
	//		}
	//		else if (parent->_bf == 2 || parent->_bf == -2)
	//		{
	//			if (parent->_bf == -2 && cur->_bf == -1)
	//			{
	//				rotateR(parent);
	//			}
	//			else if (parent->_bf == 2 && cur->_bf == 1)
	//			{
	//				rotateL(parent);
	//			}
	//			else if (parent->_bf == -2 && cur->_bf == 1)
	//			{
	//				rotateLR(parent);
	//			}
	//			else if (parent->_bf == 2 && cur->_bf == -1)
	//			{
	//				rotateRL(parent);
	//			}
	//			else
	//			{
	//				assert(false);
	//			}

	//			break;
	//		}
	//		else
	//		{
	//			assert(false);
	//		}
	//	}
	//	return true;
	//}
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
private:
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
		//直接在这里更新就不用分类讨论了
		subl->_bf = parent->_bf = 0;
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
		subR->_bf = parent->_bf = 0;
	}
	void rotateLR(Node* parent)
	{
		Node* subl = parent->_left;
		Node* sublR = subl->_right;
		//提前备份一个，因为在单旋中sublf的bf会被更新.
		int _bf = sublR->_bf;
		rotateL(subl);
		rotateR(parent);
		if (_bf == -1)
		{
			subl->_bf = sublR->_bf = 0;
			parent->_bf = 1;
		}
		else if (_bf == 1)
		{
			subl->_bf = -1;
			sublR->_bf = 0;
			parent->_bf = 0;
		}
		else if (_bf == 0)
		{
			subl->_bf = sublR->_bf = 0;
			parent->_bf = 0;
		}
		else 
		{
			//可能树出问题了
			assert(false);
		}
	}
	void rotateRL(Node* parent)
	{
		Node* subR = parent->_right;
		Node* subRL = subR->_left;
		//提前备份一个，因为在单旋中sublf的bf会被更新.
		int _bf = subRL->_bf;
		rotateR(subR);
		rotateL(parent);
		if (_bf == -1)
		{
			subRL->_bf = 0;
			subR->_bf = 1;
			parent->_bf = 0;
		}
		else if (_bf == 1)
		{
			parent->_bf = -1;
			subR->_bf = subRL->_bf = 0;
		}
		else if (_bf == 0)
		{
			subR->_bf = subRL->_bf = 0;
			parent->_bf = 0;
		}
		else
		{
			//可能树出问题了
			assert(false);
		}
	}
	Node* _root = nullptr;
};