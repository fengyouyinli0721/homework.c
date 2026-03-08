#define _CRT_SECURE_NO_WARNINGS
#include"string.h"
int main()
{
	bit::string s1 = "jdsakkk";
	cout << s1 << ' '<< endl;	
	cout << s1.insert(4, "dsddda") << endl;
	char ch = 'k';
	cout << s1.insert((size_t)7,(char)ch) << endl;
	cout << s1.erase(2, 4) << endl;
	return 0;
}