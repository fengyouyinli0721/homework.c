#define _CRT_SECURE_NO_WARNINGS
//#include"stack.h"
//int main()
//{
//	gal::stack<int> st;
//	st.push(1);
//	st.push(2);
//	st.push(3);
//	st.push(34);
//	st.push(4);
//	//cout << st.top() << endl;
//	cout << st.empty() << endl;
//	cout << st.size() << endl;
//	st.pop();
//	return 0;
//}
#include"queue.h"
int main()
{
	gal::queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	q.push(6);
	cout << q.size() << endl;
	cout << q.back() << endl;
	cout << q.front() << endl;
	cout << q.empty() << endl;
	q.pop();
	cout << q.front() << endl;
	cout << q.front() << endl;
	return 0;
}