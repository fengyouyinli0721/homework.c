#define _CRT_SECURE_NO_WARNINGS
#include<assert.h>
#include<iostream>
using namespace std;

namespace gal
{
	class string
	{
	public:
		string()
			//不能_arr(nullptr),因为在打印时会进行解引用
			//用空指针会程序崩溃
			:_arr(new char[1] {'\0'})
			, _size(0)
			, _capacity(0)
		{
		}
		string(const char* str)
		{
			int len = strlen(str);
			_arr = new char[len + 1];
			strcpy(_arr, str);
			_capacity = len;
			_size = _capacity;
		}
		char* c_str()
		{
			//此处如果_arr用nullptr初始化返回空的话
			//外部打印会进行解引用使程序报错
			return _arr;
		}
		~string()
		{
			delete[] _arr;
			_size = _capacity = 0;
		}
		const char* c_str()const
		{
			return _arr;
		}
		int size()const
		{
			return _size;
		}
		char& operator[](int pos)
		{
			return _arr[pos];
		}
		const char& operator[](int pos)const
		{
			return _arr[pos];
		}
		typedef char* iterator;
		iterator begin()
		{
			return _arr;
		}
		iterator end()
		{
			return _arr + _size;
		}
		typedef const char* const_iterator;
		const_iterator begin()const
		{
			return _arr;
		}
		const_iterator end()const
		{
			return _arr + _size;
		}
		size_t capacity()const
		{
			return _capacity;
		}
		size_t capacity()
		{
			return _capacity;
		}
		string(const string& str)
		{
			string tmp(str);
			swap(tmp);
		}
		void reverse(size_t n);
		void push_back(char ch);
		void append(const char* str);
		string& operator+=(const char* str);
		string& operator+=(char ch);
		void insert(size_t pos = 0, char ch = ' ');
		void insert(size_t pos = 0, const char* str = "");
		void erase(int pos = 0, int len = 0);
		int find(int pos = 0, char ch = ' ');
		int find(int pos, const char* str = "");
		string substr(int pos = 0, int len = 0);
		string& operator=( string& s);
		bool operator==(const string& s)
		{
			return strcmp(c_str(),s.c_str()) == 0;
		}
		bool operator!=(const string& s)
		{
			return !(*this == s);
		}
		bool  operator>(const string& s)
		{
			return strcmp(c_str(), s.c_str()) > 0;
		}
		bool operator>=(const string& s)
		{
			return *this > s || *this == s;
		}
		bool operator<(const string& s)
		{
			return !(*this >= s);
		}
		bool operator<=(const string& s)
		{
			return *this < s || *this == s;
		}
		void clean()
		{
			_arr[0] = '\0';
			_size = 0;
		}
		void swap(string& s)
		{
			std::swap(_arr, s._arr);
			std::swap(_size, s._size);
			std::swap(_capacity, s._capacity);
		}
	private:
		static const size_t npos = -1;
		char* _arr = nullptr;
		int _size = 0;
		int _capacity = 0;
	};
	void getline(istream& in, string& s, char index = '\n');
	ostream& operator<<(ostream& _out, const string& s);
	istream& operator>>(istream& in, string& s);
}