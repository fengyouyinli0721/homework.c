#define _CRT_SECURE_NO_WARNINGS
//using namespace std;
//
//const int N = 1e5 + 10;
//int arr[N];
//int n, q, x, y, l, r;
//
//int main()
//{
//    cin >> n;
//    for (int a = 1; a <= n; a++)
//    {
//        cin >> arr[a];
//    }
//    cin >> q;
//    while (q--)
//    {
//        int left = 1, right = n, mid = 0;
//        cin >> x >> y;
//        while (left < right)
//        {
//            mid = left + (right - left) / 2;
//            if (arr[mid] < x) left = mid + 1;
//            else right = mid;
//        }
//        if (arr[left] < x)
//        {
//            cout << 0 << endl;
//            continue;
//        }
//        else l = left;
//        left = 1, right = n, mid = 0;
//        while (left < right)
//        {
//            mid = left + (right - left + 1) / 2;
//            if (arr[mid] <= y) left = mid;
//            else right = mid - 1;
//        }
//        if (arr[right] > y)
//        {
//            cout << 0 << endl;
//            continue;
//        }
//        else r = left;
//        cout << r - l + 1 << endl;
//    }
//    return 0;
//}
//#include<iostream>
//using namespace std;
//#include<algorithm>
//#include<cmath>
//
//const int N = 1e5 + 10;
//typedef long long LL;
//LL arr[N];
//LL sch[N];
//LL n, m;
//
//int main()
//{
//	cin >> m >> n;
//	for (int b = 1; b <= m; b++)
//	{
//		cin >> sch[b];
//	}
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> arr[a];
//	}
//	sort(sch + 1, sch + 1 + m); 
//	sch[0] = -1e10;
//	long long sum = 0;
//	for (int b = 1; b <= n; b++)
//	{
//		auto x = upper_bound(sch + 1,sch + m + 1,arr[b]);
//		auto y = x - 1;
//		sum += min(abs(arr[b] - *x), abs(arr[b] - *y));
//	}
//	cout << sum << endl;
//	return 0;
//}
//
//#include<iostream>
//using namespace std;
//#include<algorithm>
//
//typedef long long LL;
//const int N = 1e5 + 10;
//LL arr[N];
//
//int main()
//{
//	LL c; int n; int sum = 0;
//	cin >> n >> c;
//	for (int a = 1; a <= n; a++)
//	{
//		cin >> arr[a];
//	}
//	sort(arr + 1, arr + 1 + n);
//	for (int a = 2; a <= n; a++)
//	{
//		sum += upper_bound(arr + 1, arr + 1 + n, arr[a] - c) - lower_bound(arr + 1, arr + 1 + n, arr[a] - c);
//	}
//	cout << sum << endl;
//	return 0;
//}
////#include<iostream>
////using namespace std;
////
////typedef long long LL;
////const int N = 1e5 + 10;
////LL arr[N];
////LL n;
////
////LL calc(LL x)
////{
////	LL ret = 0;
////	for (int a = 0; a < n; a++)
////	{
////		ret += arr[a] / x;
////	}
////	return ret;
////}
////
////
////int main()
////{
////	LL k, left = 0, right = 1e10, mid = 0;
////	cin >> n >> k;
////	for (int a = 0; a < n; a++)cin >> arr[a];
////	while (left < right)
////	{
////		mid = left + (right - left + 1) / 2;
////		if (calc(mid) < k) right = mid - 1;
////		else left = mid;
////	}
////	cout << left << endl;
////	return 0;
////}
//#include<iostream>
//using namespace std;
//
//typedef long long LL;
//const int N = 1e6 + 10;
//LL arr[N];
//LL n, m;
//
//LL calc(LL x)
//{
//	LL ret = 0;
//	for (int a = 0; a < n; a++)
//	{
//		if (arr[a] - x > 0) ret += arr[a] - x;
//	}
//	return ret;
//}
//
//
//
//int main()
//{
//	cin >> n >> m;
//	for (int a = 0; a < n; a++) cin >> arr[a];
//	LL left = 1, right = 2e9; LL mid = 0;
//	while (left < right)
//	{
//		mid = left + (right - left + 1) / 2;
//		if (calc(mid) >= m) left = mid;
//		else right = mid - 1;
//	}
//	cout << left << endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//
//typedef long long LL;
//const int N = 5e4 + 10;
//LL arr[N];
//LL l,n, m;
//
//LL calc(LL x)
//{
//	int j = 1; LL ret = 0;
//	for (int i = 0; i <= n; i++)
//	{
//		j = i + 1;
//		while (j <= n && arr[j] - arr[i] < x)j++;
//		ret += j - i - 1;
//		i = j - 1;
//	}
//	return ret;
//}
//
//int main()
//{
//	cin >> l >> n >> m;
//	for (int a = 1; a <= n; a++)cin >> arr[a];
//	arr[n + 1] = l; n++;
//	LL left = 1, right = l, mid = 0;
//	while (left < right)
//	{
//		mid = left + (right - left + 1) / 2;
//		if (calc(mid) <= m) left = mid;
//		else right = mid - 1;
//	}
//	cout << left << endl;
//	return 0;
//}
//#include<stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//typedef struct stud_node {
//    int    num;
//    char   name[20];
//    int    score;
//    struct stud_node* next;
//}Stu;
//Stu* head; Stu* tail;
//Stu* Newnode(int num, char* name, int score)
//{
//    Stu* newnode = (Stu*)malloc(sizeof(Stu));
//    strcpy(newnode->name, name);
//    newnode->num = num;
//    newnode->score = score;
//    newnode->next = NULL;
//    return newnode;
//}
//void input()
//{
//    Stu* pcur = head;
//    int num;
//    char name[20];
//    int score; 
//    while (scanf("%d", &num) != EOF)
//    {
//        if (num == 1)
//        {
//            scanf("%s %d", name, &score);
//            Stu* newnode = Newnode(num, name, score);
//            newnode->next = head;
//            head = newnode;
//            tail = head;
//        }
//        else if (num != 0)
//        {
//            scanf("%s %d", name, &score);
//            Stu* newnode = Newnode(num, name, score);
//            tail->next = newnode;
//            tail = tail->next;
//        }
//        else
//            break;
//    }
//}
//int main()
//{
//    Stu* p = NULL;
//    input();
//    for (p = head; p != NULL; p = p->next)
//        printf("%d %s %d\n", p->num, p->name, p->score);
//
//    return 0;
//}
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//typedef struct node
//{
//	int x;
//	struct node* next;
//}list;
//
//list* buynode(int x)
//{
//	list* newnode = (list*)malloc(sizeof(list));
//	newnode->x = x;
//	newnode->next = NULL;
//	return newnode;
//}
//void createlist(list* phead)
//{
//	list* pcur = phead;
//	list* tail = phead;
//	int x; scanf("%d", &x);
//	while (x != -1)
//	{
//		list* newnode = buynode(x);
//		tail->next = newnode;
//		tail = newnode;
//		scanf("%d", &x);
//	}
//}
//
//void poplist(list*phead)
//{
//	list* pcur = phead;
//	while (pcur->next)
//	{
//		if (pcur->next->x % 2 == 0)
//		{
//			list* del = pcur->next;
//			pcur->next = del->next;
//			free(del);
//		}
//		else pcur = pcur->next;
//	}
//}
//
//void print(list* phead)
//{
//	list* pcur = phead;
//	for (pcur; pcur; pcur = pcur->next)
//	{
//		printf("%d ", pcur->x);
//	}
//}
//
//int main()
//{
//	list* plist = NULL;
//	plist = buynode(-1);
//	createlist(plist);
//	poplist(plist);
//	print(plist->next);
//	return 0;
//}
//
#include<stdio.h>
int main()
{
	char arr[5];
	scanf("%s",arr);
	printf("%s", arr);
	return 0;
}
