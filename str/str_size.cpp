//用处：求出长度 控制位置
#include <iostream>
#include<string>
using namespace std;
int main()
{
    string s1;
    string s2 = "hello world";
    string s3 = "abc123      !%";
    cout << s1.size() << endl;
    cout << s2.size() << endl;
    cout << s3.size() << endl;

    string s4;
    cin >> s4;
    cout << s4.size() << endl;
    string s = "abcdef";
    //注意 string也是有下标的
    for (int i = 0; i < s.size(); i++)
    {
        cout << s[i];
    }
        return 0;
}  