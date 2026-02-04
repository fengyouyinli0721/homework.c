#define _CRT_SECURE_NO_WARNINGS
#include"list.h"

int main()
{
	List* plist = NULL;
	inti(&plist);
	for (int a = 1; a <= 4; a++)
	{
		push_front(plist,a);
	}
	print(plist);
	List* find = Find(plist, 3);
	insert_back(find,721);
	print(plist);
	delete(find);
	print(plist);
	destroy(&plist);
	print(plist);
	return 0;
}