#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<cstdio>
using namespace std;

//int main()
//{
//	int a = 10;
//	int& sa = a;
//	int& ssa = a;
//	printf("%p\n", &a);
//	printf("%p\n%p\n", &sa,&sa);
//	printf("%d\n", a);
//	int b = 20;
//	sa = b;
//	printf("%d\n", a);
//	printf("%p\n", &sa);
//	//it just will change the value ,
//	// not will change the object.
//	return 0;
//}
//void Swap(int& a, int& b)
//{
//	int tmp = b;
//	b = a;
//	a = tmp;
// }
//int main()
//{
//	int a = 10;
//	int b = 20;
//	Swap(a, b);
//	printf("%d %d", a, b);
//	return 0;
//}
//int del(int x, int y)
//{
//	return x - y;
//}
//double del(double x, double y)
//{
//	return x - y;
//}
//double del(double z,double y, double x)
//{
//	return z - y - x;
//}
//int del(int x, int y, int z)
//{
//	return x - y - z;
//}
//int main()
//{
//	int x = 10;
//	int y = 20;
//	int z = 30;
//	double a = 20.7;
//	double b = 50.9;
//	double c = 90.7;
//	cout << del(x, y) << endl;
//	cout << del(a, b) << endl;
//	cout << del(c, b, a) << endl;
//	cout << del(x, y, z) << endl;
//	return 0;
//}
//
//struct s
//{
//	int a = 0;
//	string ss = "gggg";
//	void inti()
//	{
//		a = 10;
//		ss = "galgame";
//	}
//	s()
//	{
//		cout << a << endl;
//		cout << ss << endl;
//	}
//	~s()
//	{
//		cout << a << endl;
//		cout << ss << endl;
//	}
//}sss;
//int main()
//{
//	sss.inti();
//	return 0;
//}
//
//struct galgame
//{
//	string name = "love love love";
//	int score = 10;
//}s;
//ostream&/*the type for cout */operator<</*like function name, object is << */(ostream& os, struct galgame& s)
//{
//	os << "name :" << s.name << endl;
//	os << "score :" << s.score << endl;
//	return os;
//}
//
//int main()
//{
//	cout << s << endl;
//	return 0;
//}
#include<algorithm>
//struct s
//{
//	int operator()(int x, int y)
//	{
//		return x > y;//½µÐò
//	}
//}s;
//int main()
//{
//	int arr[10] = { 4,5,7,4,2,4,9,1,4,9};
//	sort(arr, arr + 10, s);
//	for (int a = 0; a < 10; a++)
//	{
//		cout << arr[a] << ' ';
//	}
//	return 0;
//}

//class
//{
//private:
//	int a = 0;
//	string galgame = "love love love";
//public:
//	void print()
//	{
//		cout << a << endl;
//		cout << galgame << endl;
//	}
//}s;
//
//int main()
//{
//	s.print();
//	return 0;
//}

//int main()
//{
//	int* ptr1 = new int;//create a int size space;
//	double* ptr2 = new double;//create a double size space;
//	int* ptr3 = new int[10];//create a array which have it subscript;
//	*ptr1 = 10;
//	*ptr2 = 28.9;
//	cout << *ptr1 <<endl;
//	cout << *ptr2 << endl;
//	for (int a = 0; a < 10; a++)
//	{
//		ptr3[a] = a + 3;
//	}
//	for (int a = 0; a < 10; a++)
//	{
//		cout << ptr3[a] << ' ';
//	}
//	delete ptr1;
//	ptr1 = NULL;
//	delete ptr2;
//	ptr2 = NULL;
//	delete[] ptr3;
//	ptr3 = NULL;
//	return 0;
//}
//
//#include<iostream>
//#include<algorithm>
//using namespace std;
//struct Stu
//{
//	int id;
//	int chinese;
//	int math;
//	int english;
//	int total;
//}arr[310];
//int cmp(const void* p1, const void* p2)
//{
//	if (((struct Stu*)p1)->total < (((struct Stu*)p2)->total))
//		return 1;
//	else if ((((struct Stu*)p1)->total == (((struct Stu*)p2)->total)) && ((((struct Stu*)p1)->chinese < (((struct Stu*)p2)->chinese))))
//		return 1;
//	else if ((((struct Stu*)p1)->total == (((struct Stu*)p2)->total)) && ((((struct Stu*)p1)->chinese == (((struct Stu*)p2)->chinese) && ((((struct Stu*)p1)->id > ((struct Stu*)p2)->id)))))
//		return 1;
//	else
//		return 0;
//}
//int main()
//{
//	int n;
//	cin >> n;
//	int j = n;
//	int i = 1;
//	int b = 1;
//	while (n--)
//	{
//		arr[b].id = i;
//		cin >> arr[b].chinese >> arr[b].math >> arr[b].english;
//		arr[b].total = arr[b].chinese + arr[b].english + arr[b].math;
//		i++;
//		b++;
//	}
//	qsort(arr + 1, j, sizeof(int), cmp);
//	for (int d = 1; d <= 5; d++)
//	{
//		cout << arr[d].id << ' ' << arr[d].total << endl;
//	}
//	return 0;
//}
#include <iostream>
using namespace std;

class Time {

public:
    int hours;      // Ð¡Ê±
    int minutes;    // ·ÖÖÓ

    Time() {
        hours = 0;
        minutes = 0;
    }

    Time(int h, int m) {
        this->hours = h;
        this->minutes = m;
    }

    void show() {
        cout << hours << " " << minutes << endl;
    }

    Time operator+(Time& t)
    {
        Time ret;
        ret.minutes = minutes + t.minutes;
        if (ret.minutes >= 60)
        {
            ret.minutes -= 60;
            ret.hours++;
        }
        ret.hours += hours + t.hours;
        return ret;
    }


};

int main() {

    int h, m;
    cin >> h;
    cin >> m;

    Time t1(h, m);
    Time t2(2, 20);

    Time t3 = t1 + t2;
    t3.show();

    return 0;
}