#define _CRT_SECURE_NO_WARNINGS
#include"string.h"
namespace gal
{
	void string::reverse(size_t n)
	{
		if (n > _size)
		{
			char* tmp = new char[n + 1];
			strcpy(tmp, _arr);
			delete[]_arr;
			_arr = tmp;
			_capacity = n;
		}
	}
	void string::push_back(char ch)
	{
		if (_size == _capacity)
		{
			reverse(_capacity == 0 ? 4 : 2 * _capacity);
		}
		_arr[_size++] = ch;
		_arr[_size] = '\0';
	}
	void string::append(const char* str)
	{
		int len = strlen(str);
		if (len + _size > _capacity)
		{
			reverse(_capacity * 2 < _size + len ? _size + len : _capacity * 2);
		}
		for (int a = _size; a < len + _size; a++)
		{
			_arr[a] = str[a - _size];
		}
		_size += len;
		_arr[_size] = '\0';
	}
	string& string::operator+=(const char* str)
	{
		this->append(str);
		return *this;
	}
	string& string::operator+=(char ch)
	{
		this->push_back(ch);
		return *this;
	}
	void string::insert(size_t pos, char ch)
	{
		if (_size == _capacity)
		{
			reverse(_capacity == 0 ? 4 : 2 * _capacity);
		}
		int end = _size;
		while ((int)pos <= end)
		{
			_arr[end + 1] = _arr[end];
			end--;
		}
		_arr[pos] = ch;
		_size++;
	}
	void string::insert(size_t pos, const char* str)
	{
		int len = strlen(str);
		if (len + _size > _capacity)
		{
			reverse(_capacity * 2 < _size + len ? _size + len : _capacity * 2);
		}
		int end = len + _size;
		while ((int)(pos + len) <= end)
		{
			_arr[end] = _arr[end - len];
			end--;
		}
		for (int a = pos; a < pos + len; a++)
		{
			_arr[a] = str[a - pos];
		}
		_size += len;
	}
	void string::erase(int pos, int len)
	{
		int pos2 = pos + len;
		while (pos2 <= _size)
		{
			_arr[pos2 - len] = _arr[pos2];
			pos2++;
		}
		_size -= len;
		_arr[_size] = '\0';
	}
	int string::find(int pos, char ch)
	{
		for (int a = pos; a < _size; a++)
		{
			if (_arr[a] == ch)
				return a;
		}
		return npos;
	}
	int string::find(int pos, const char* str)
	{
		char* p = strstr(_arr + pos, str);
		return p - _arr;
	}
	string string::substr(int pos, int len)
	{
		if (len + pos > _size)
		{
			len = _size - pos;
		}
		string tmp;
		for (int a = pos; a < pos + len; a++)
		{
			tmp += _arr[a];
		}
		tmp[len + 1] = '\0';
		return tmp;
	}
	string& string::operator=(string& s)
	{
		string tmp(s);
		swap(s);
		return *this;
	}
	ostream& operator<<(ostream& _cout, const string& s)
	{
		for (auto& e : s)
		{
			_cout << e;
		}
		return _cout;
	}
	istream& operator>>(istream& in,string& s)
	{
		s.clean();
		const int N = 256;
		char buf[N - 1];
		char ch; int i = 0;
		ch = in.get();
		while (ch != ' ' && ch != '\n')
		{
			buf[i++] = ch;
			ch = in.get();
			if (i == N - 1)
			{
				buf[i] = '\0';
				s += buf;
				i = 0;
			}
		}
		if (i > 0)
		{
			buf[i] = '\0';
			s += buf;
		}
		return in;
	}
	void getline(istream& in, string& s, char index )
	{
		s.clean();
		const int N = 256;
		char buf[N - 1];
		char ch; int i = 0;
		ch = in.get();
		while (ch != index)
		{
			buf[i++] = ch;
			ch = in.get();
			if (i == N - 1)
			{
				buf[i] = '\0';
				s += buf;
				i = 0;
			}
		}
		if (i > 0)
		{
			buf[i] = '\0';
			s += buf;
		}
	}
}