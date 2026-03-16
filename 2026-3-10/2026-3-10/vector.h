#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<assert.h>
using namespace std;

namespace gal
{
	template <class T> 
	class vector
	{
	public:
		typedef T* iterator;
		typedef  const T* const_iterator;
		size_t size()
		{
			return finish - begin;
		}
		size_t capacity()
		{
			return end_of_storage - begin;
		}
		iterator start()
		{
			return begin;
		}
		iterator end()
		{
			return finish;
		}
		T& operator[](int i)
		{
			return begin[i];
		}
		const T& operator[](int i)const
		{
			return begin[i];
		}
		void swap(vector& arr)
		{
			std::swap(begin, arr.begin);
			std::swap(finish, arr.finish);
			std::swap(end_of_storage, arr.end_of_storage);
		}
		vector<T>& operator=(vector<T> arr)
		{
			swap(arr);
			return *this;
		}
		void reserve(size_t n)
		{
			if (n > capacity())
			{
				int old_size = size();
				T* tmp = new T[n];
				for (int a = 0; a < old_size; a++)
				{
					tmp[a] = begin[a];
				}
				delete[] begin;
				begin = tmp;
				finish = tmp + old_size;
				end_of_storage = tmp + n;
			}
		}
		void push_back(T x)
		{
			if (finish == end_of_storage)reserve(capacity() == 0 ? 4 : capacity() * 2);
			*finish = x;
			finish++;
		}
		template<class initerator>
		vector(initerator begin1, initerator end1)
		{
			//不可以使用 < ，因为树类类型或list在空间上不连续
			while (begin1 != end1)
			{
				push_back(*begin1);
				begin1++;
			}
		}
		vector()
		{};
		vector(vector<T>& v)
		{
			reserve(v.size());
			for (int a = 0; a < v.size(); a++)
			{
				push_back(v[a]);
			}
		}
		vector(size_t n, const T& x)
		{
			reserve(n);
			for (int a = 0; a < n; a++)
			{
				push_back(x);
			}
		}
		vector(int n, const T& x)
		{
			reserve(n);
			for (int a = 0; a < n; a++)
			{
				push_back(x);
			}
		}
		~vector()
		{
			if (begin)
			{
				delete[]begin;
				begin = finish = end_of_storage;
			}
		}
		void resize(size_t n,T val = T())
		{
			if (begin + n < finish) finish = begin + n;
			else
			{
				reserve(n);
				while (finish != begin + n) 
				{
					push_back(val);
				}
			}
		}
		void empty()
		{
			return begin == finish;
		}
		void Delete()
		{
			if (!empty())
			{
				finish--;
			}
		}
		void insert(iterator pos, const T& x)
		{
			if (finish == end_of_storage)
			{
				int len = pos - begin;
				reserve(capacity() == 0?4:capacity()*2);
				pos = len + begin;
			}
			iterator end1 = end() - 1;
			while (end1 != pos)
			{
				*(end1 + 1) = *(end1);
				end1--;
			}
			*pos = x;
		}
		void erase(iterator pos)
		{
			assert(pos >= begin && pos <= end_of_storage);
			iterator end1 = end();
			while (pos <= end1)
			{
				*(pos) = *(pos + 1);
				pos++;
			}
			finish--;
		}
	private:
		iterator begin = nullptr;
		iterator finish = nullptr;
		iterator end_of_storage = nullptr;
	};
}
