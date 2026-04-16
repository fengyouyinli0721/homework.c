#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include<windows.h>
//void func()
//{
//	int t; cin >> t;
//	if (t == 0)
//	{
//		string s = "throw\n";
//		throw s;
//	}
//}
//
////int main()
////{
////	while (1)
////	{
////		try
////		{
////			func();
////			cout << "No throw" << endl;
////		}
////		catch (string& a)
////		{
////			cout << a << endl;
////		}
////	}
////	return 0;
////}
//
//#include<thread>
//
//// 一般大型项目程序才会使用异常，下面我们模拟设计一个服务的几个模块
//// 每个模块的继承都是Exception的派生类，每个模块可以添加自己的数据
//// 最后捕获时，我们捕获基类就可以
//class Exception
//{
//public:
//	Exception(const string& errmsg, int id)
//		:_errmsg(errmsg)
//		, _id(id)
//	{
//	}
//
//	virtual string what() const
//	{
//		return _errmsg;
//	}
//
//	int getid() const
//	{
//		return _id;
//	}
//protected:
//	string _errmsg;
//	int _id;
//};
//
//class SqlException : public Exception
//{
//public:
//	SqlException(const string& errmsg, int id, const string& sql)
//		:Exception(errmsg, id)
//		, _sql(sql)
//	{
//	}
//
//	virtual string what() const
//	{
//		string str = "SqlException:";
//		str += _errmsg;
//		str += "->";
//		str += _sql;
//		return str;
//	}
//private:
//	const string _sql;
//};
//
//class CacheException : public Exception
//{
//public:
//	CacheException(const string& errmsg, int id)
//		:Exception(errmsg, id)
//	{
//	}
//
//	virtual string what() const
//	{
//		string str = "CacheException:";
//		str += _errmsg;
//		return str;
//	}
//};
//
//class HttpException : public Exception
//{
//public:
//	HttpException(const string& errmsg, int id, const string& type)
//		:Exception(errmsg, id)
//		, _type(type)
//	{
//	}
//
//	virtual string what() const
//	{
//		string str = "HttpException:";
//		str += _type;
//		str += ":";
//		str += _errmsg;
//		return str;
//	}
//
//private:
//	const string _type;
//};
//
//void SQLMgr()
//{
//	if (rand() % 7 == 0)
//	{
//		throw SqlException("权限不足", 100, "select * from name = '张三'");
//	}
//	else
//	{
//		cout << "SQLMgr 调用成功" << endl;
//	}
//}
//
//void CacheMgr()
//{
//	if (rand() % 5 == 0)
//	{
//		throw CacheException("权限不足", 100);
//	}
//	else if (rand() % 6 == 0)
//	{
//		throw CacheException("数据不存在", 101);
//	}
//	else
//	{
//		cout << "CacheMgr 调用成功" << endl;
//	}
//
//	SQLMgr();
//}
//
//void HttpServer()
//{
//	if (rand() % 3 == 0)
//	{
//		throw HttpException("请求资源不存在", 100, "get");
//	}
//	else if (rand() % 4 == 0)
//	{
//		throw HttpException("权限不足", 101, "post");
//	}
//	else
//	{
//		cout << "HttpServer调用成功" << endl;
//	}
//
//	CacheMgr();
//}
////
////int main()
////{
////	srand(time(0));
////
////	while (1)
////	{
////		this_thread::sleep_for(chrono::seconds(1));
////
////		try
////		{
////			HttpServer();
////		}
////		catch (const Exception& e) // 这里捕获基类，基类对象和派生类对象都可以捕获
////		{
////			// 多态调用
////			cout << e.what() << endl;
////		}
////		catch (...)
////		{
////			cout << "Unkown Exception" << endl;
////		}
////	}
////	return 0;
////}
//
//struct gal
//{
//	gal(int a = 6969)
//		:id(a)
//	{ }
//	virtual void func()
//	{
//		cout << "gal error" << endl;
//	}
//	virtual int getid() { return id; }
//	int id;
//};
//
//struct rewrite :gal
//{
//	rewrite(int a = 0720)
//		:gal(a)
//	{ }
//	virtual void func()
//	{
//		cout << "rewrite error" << endl;
//	}
//	virtual int getid() { return gal::id; }
//	//int id = 0720;
//};
//
//struct kauakaua :gal
//{
//	kauakaua(int a = 0721)
//		:gal(a)
//	{ }
//	virtual void func()
//	{
//		cout << "kauakaua error" << endl;
//	}
//	virtual int getid() { return gal::id; }
//	//int id = 0721;
//};
//
//void print()
//{
//	if (rand() % 7 == 0)
//		cout << "cute" << endl;
//	else if (rand() % 5 == 0)
//		throw rewrite(0720);
//	else if (rand() % 4 == 0)
//		throw gal(6969);
//	else throw kauakaua(0721);
//}
//
//void _print()
//{
//	//当kauakaku为异常时,想让kauakaua的异常走多3次直到正常
//	for (int a = 1; a <= 4; a++)
//	{
//		try
//		{
//			print();
//			//如果正常运行就走到这里离开函数
//			break;
//		}
//		catch (gal& g)
//		{
//			if (g.getid() == 0721)
//			{
//				//还不正常就throw离开进行异常报错
//				if (a == 4)throw;
//				cout << "再次生成" << a <<"次" << endl;
//			}
//			else
//			{
//				//其他类型的异常直接throw，不进行操作
//				throw;
//			}
//		}
//	}
//}
//
//
//int main()
//{
//	srand(time(NULL));
//	while (1)
//	{
//		Sleep(500);
//		try
//		{
//			_print();
//		}
//		catch(gal& s)
//		{
//			s.func();
//		}
//	}
//	return 0;
//}

struct A
{
	A(int* a)
		:_ptr(a)
	{}
	int* _ptr;
};


int main()
{
	A pp = new int[5];
	pp._ptr[5];

	return 0;
}