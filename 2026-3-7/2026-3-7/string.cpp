#define _CRT_SECURE_NO_WARNINGS
#include"string.h"
namespace bit
{
	ostream& operator<<(ostream& _cout, const string& s)
	{
		for (int a = 0; a < s.size(); a++)
		{
			cout << s[a];
}
		return _cout;
	}

	istream& operator>>(istream& _cin, string& s)
	{
		char ch;
		ch = _cin.get();
		while (ch != ' ' && ch != '\n')
		{
			s += ch;
			ch = _cin.get();
		}
		return _cin;
	}
	void string::reserve(size_t n)
	{
		if (n > _capacity)
		{
			char* tmp = new char[n + 1];
			strcpy(tmp, _str);
			delete[] _str;
			_str = tmp;
			_capacity = n;
		}
	}
	string& string::operator=(const string& s)
	{
		clear();
		string tmp = s;
		swap(tmp);
		return *this;
	}
	void string::append(const char* str)
	{
		int len = strlen(str);
		if (len + _size > _capacity)
		{
			reserve(len + _size > 2*_capacity?len + _size:2*_capacity);
		}
		for (int a = _size; a < _size + len; a++)
		{
			_str[a] = str[a - _size];
		}
	}
		string& string::operator+=(const char* str)
	{
			append(str);
			return *this;
	}
		void string::resize(size_t n, char c)
		{
			if (n < _size)return;
			if (n > _capacity)reserve(n);
			for (int a = _size; a < n; a++)
			{
				_str[a] = c;
			}
		}
		size_t string::find(char c, size_t pos) const
		{
			for (int a = pos; a < _size; a++)
			{
				if (_str[a] == c)return a;
			}
			return npos;
		}
		size_t string::find(const char* s, size_t pos) const
		{
			char* p = strstr(_str + pos, s);
			if (p == nullptr)return npos;
			return p - _str;
		}
		string& string::insert(size_t pos, char c)
		{
			if (_size == _capacity)
			{
				reserve(_capacity == 0 ? 4 : 2 * _capacity);
			}
			int pos2 = pos + 1;
			int end = _size + 1;
			while (end >= pos2)
			{
				_str[end] = _str[end - 1];
			}
			_str[pos] = c;
			return *this;
		}
		string& string::insert(size_t pos, const char* str)
		{
			int len = strlen(str);
			int pos2 = pos + len;
			int end = _size + len;
			while (end >= pos2)
			{
				_str[end] = _str[end - len];
				end--;
			}
			for (int a = pos; a < len + pos; a++)
			{
				_str[pos] = str[a - pos];
			}
			return *this;
		}
		string& string::erase(size_t pos, size_t len)
		{
			int pos2 = pos + len;
			int end = _size;
			while (end >= pos2)
			{
				_str[pos2 - len] = _str[pos2];
				pos2++;
			}
			return *this;
		}
		size_t string::npos = -1;
}
