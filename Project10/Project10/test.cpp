#define _CRT_SECURE_NO_WARNINGS
#include"string.h"

int main()
{
	//UTF_16
	string s1 = "galagme";
	string s2 = "djwkhdw";
	string  s3 = s1;
	cout << s3 << endl;
	s2 = s1;
	cout << s2 << endl;
	return 0;
}
