#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
template<class T>
#include<memory>
struct share_ptr
{
	share_ptr(T* ptr)
		:_ptr(ptr)
		,_pcount(new int(1))
	{ }
	share_ptr(const share_ptr<T>& p)
		:_ptr(p._ptr)
		,_pcount(p._pcount)
	{
		(*_pcount)++;
	}
	~share_ptr()
	{
		if (--(*_pcount) == 0)
		{
			delete _ptr;
			delete _pcount;
		}
	}
	share_ptr<T>& operator=(share_ptr<T>& v)
	{
		if (_ptr != v._ptr)
		{
			if ((--(*(_pcount))) == 0)
			{
				delete _ptr;
				delete _pcount;
			}
			_ptr = v._ptr;
			_pcount = v._pcount;
			*(_pcount)++;
			return *this;
		}
	}
	T* _ptr;
	int* _pcount;
};
class Fclose
{
public:
	void operator()(FILE* ptr)
	{
		fclose(ptr);
	}
};
int main()
{
	//使用仿函数
	shared_ptr<FILE> p4(fopen("Test.cpp", "r"), Fclose());
	//使用lambda
	shared_ptr<FILE> sp6(fopen("Test.cpp", "r"), [](FILE* ptr)->void{fclose(ptr); });
	 if (sp1.operator bool())
    if (sp1)
        cout << "sp1 is not nullptr" << endl;

    if (!sp4)
    if (!sp4.operator bool())
        cout << "sp4 is nullptr" << endl;
	return 0;
}
struct ListNode
{
	int _data;

	/*ListNode* _next;
	ListNode* _prev;*/
	/*std::shared_ptr<ListNode> _next;
	std::shared_ptr<ListNode> _prev;*/

	 这里改成weak_ptr，当n1->_next = n2;绑定shared_ptr时
	 不增加n2的引用计数，不参与资源释放的管理，就不会形成循环引用了
	std::weak_ptr<ListNode> _next;
	std::weak_ptr<ListNode> _prev;

	~ListNode()
	{
		cout << "~ListNode()" << endl;
	}
};

int main()
{
    // 循环引用 -- 内存泄露
    std::shared_ptr<ListNode> n1(new ListNode);
    std::shared_ptr<ListNode> n2(new ListNode);

    cout << n1.use_count() << endl;
    cout << n2.use_count() << endl;

    n1->_next = n2;
    n2->_prev = n1;

    cout << n1.use_count() << endl;
    cout << n2.use_count() << endl;

    return 0;
}