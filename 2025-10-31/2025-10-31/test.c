#define _CRT_SECURE_NO_WARNINGS
#include"list.h"
int main()
{
	SLTNode* plist = 0;
	NodePutBack(&plist, 1);
	NodePutBack(&plist, 7);
	NodePutBack(&plist, 2);
	NodePutBack(&plist, 1);
	NodePopBack(&plist);
	//SLTNode* a = FindNode(&plist, 7);
	//PosPutFront(a, &plist, 0);
	//PosPutBack(a, &plist, 9);
	//PosPop(a, &plist);
	//PrintList(&plist);
	SLTNode* b = FindNode(&plist, 7);
	PosPopBack(b, &plist);
	PrintList(&plist);
	PrintList(&plist);
	CleanList(&plist);
	PrintList(&plist);
	return 0;
}