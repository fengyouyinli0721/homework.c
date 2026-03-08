#define _CRT_SECURE_NO_WARNINGS
#include"string.h"

int main()
{
	gal::string s1 = "dadd";
	gal::string s2 = "dwfww";
	s1.erase(0, 2);
	cout << s1.c_str() << endl;
	cout << s2.find(0,'w') << endl;
	gal::string s3 = s2.substr(2,3);
	return 0;
}