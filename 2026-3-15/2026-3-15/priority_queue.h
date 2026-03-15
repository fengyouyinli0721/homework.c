#define _CRT_SECURE_NO_WARNINGS
#include<vector>

namespace gal
{
	//下面的是仿函数
	template<class T>
	class less
	{
	public:
		bool operator()(const T& a,const T& b)
		{
			return a < b;
	    }
	};
	template<class T>
	class greater
	{
	public:
		bool operator()(const T& a, const T& b)
		{
			return a > b;
		}
	};
	template<class T,class container = vector<int>,class compare  = greater<T>>
	class priority_queue
	{
	public:
		compare com;
		void AdjustUp(int child)
		{
			int father = (child - 1) / 2;
			while (child > 0 && com(_con[father], _con[child]))
			{
				std::swap(_con[father], _con[child]);
				child = father;
				father = (child - 1) / 2;
			}
		}
		void push(const T& x)
		{
			_con.push_back(x);
			AdjustUp(_con.size() - 1);
		}
		const T& top()
		{
			return _con[0];
		}
		void AdjustDown(int father)
		{
			int child = father * 2 + 1;
			while (child < _con.size())
			{
				if (child < _con.size() && com(_con[child], _con[child + 1]))child++;
				if (com(_con[father], _con[child]))
				{
					std::swap(_con[father], _con[child]);
					father = child;
					child = father * 2 + 1;
				}
				else break;
			}
		}
		void pop()
		{
			std::swap(_con[0],_con[_con.size() - 1]);
			_con.pop_back();
			AdjustDown(0);
		}
		size_t size()
		{
			return _con.size();
		}
		bool empty()
		{
			return _con.empty();
		}
	private:
		container _con;
	};
}
