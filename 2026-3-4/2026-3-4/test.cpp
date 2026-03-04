#include<iostream>
using namespace std;

class String
{
public:
	String(const char* n)
		:arr(new char[5])
		, size(0)
		, capacity(4)
	{
		for (int a = 0; a < 5; a++)
		{
			arr[a] = n[a];
		}
	}
	char& operator[](int i)
	{
		return arr[i];
	}
	private:
	char* arr;
	int size;
	int capacity;
};
//int main()
//{
//	string s3 = "djds";
//	string s4 = "dasa";
//	//.begin会自己识别到最合适的迭代器
//	string::const_iterator it1 = s3.begin();
//	//反向迭代器
//	string::const_reverse_iterator it2 = s4.rbegin();
//	//这只是单纯对it进行修饰，使it的指向不能修改了.
//	const string::iterator it3 = s3.begin();
//	return 0;
//}

int main()
{
	string s2 = "jjkjkdwljrilefiohdifhwehfkwehf";
	int sz = s2.capacity();
	cout << "capacity->" << sz << endl;
	int n = 1;
	for (int a = 0; a < 100; a++)
	{
		s2.push_back(a);
		if (s2.capacity() == n)
		{
			sz = s2.capacity();
			cout << "capacity->" << sz << endl;
		}
		n++;
	}
	return 0;
}