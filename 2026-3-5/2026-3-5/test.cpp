#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

void print(string s)
{
	for (auto& e : s)
	{
		cout << e;
}
	cout << endl;
}
#include<string>
class Solution {
public:
    bool isPalindrome(string s)
    {
        int  left = 0, right = s.size() - 1;
        for (int a = 0; a < s.size(); a++)
        {
            if (s[a] >= 'A' && s[a] <= 'Z')
                s[a] += 32;
        }
        string s2;
        for (int a = 0; a < s.size(); a++)
        {
            if (isalnum(s[a]))
                s2 += s[a];
        }
        right = s2.size();
        while (left < right)
        {
            if (s2[left++] != s2[right--])
            {
                return false;
            }
        }
        return true;
    }
};
int main()
{
    string s2 = "A man, a plan, a canal: Panama";
    Solution t2;
   cout <<  t2.isPalindrome(s2);
    return 0;
}