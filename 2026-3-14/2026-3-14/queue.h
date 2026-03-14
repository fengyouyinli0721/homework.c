#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include<list>
namespace gal
{
	template<class T,class container = list<int>>
	class queue
	{
	public:
		void push(const T& x)
		{
			_con.push_back(x);
		}
		void pop()
		{
			_con.pop_front();
			}
		const T& front()
		{
			return _con.front();
			}
		const T& back()
		{
			return _con.back();
		}
		bool empty()
		{
			return _con.empty();
		}
		size_t size()
		{
			return _con.size();
			}
	private:
		container _con;
	};
}