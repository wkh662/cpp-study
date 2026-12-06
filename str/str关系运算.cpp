#include <iostream>
#include <string>
#include <cstring>
using namespace std;

// != < <= > >= 这些运算符用于比较两个字符串的大小关系，返回值为bool类型

//== 用于判断两个字符串是否相等，如果相等则返回true，否则返回false

//都支持string类型和c风格字符串的比较

//但是不支持两个C风格字符串的比较

//C风格字符串是以'\0'结尾的字符数组，无法直接比较两个字符数组的大小关系，需要使用strcmp()函数来比较两个C风格字符串的大小关系。

int main()
{

    //字符串比较是基于字典序进行，比较的是对应位置上字符的ASCII码值大小，比较的不是字符串长度。
    //也就是说"abcdef"<"ff"是因为'a'的ASCII码值小于'f'
    string s1 = "hello world";
    string s2 = "hello";
    char arr[] = "abc";
    if(s2>arr)
    {
    cout << "s2>arr" << endl;

    }
    else
    {
        cout << "s2<arr" << endl;
    }
    bool b1 = s1 == s2; //false
    bool b2 = s1 != s2; //true
    bool b3 = s1 < s2; //true
    bool b4 = s1 > s2; //false
    bool b5 = s1 <= s2; //true
    bool b6 = s1 >= s2; //false
    if(s1 == s2+" world")
    {
        cout << "s1 == s2" << endl;
    }
    else
    {
        cout << "s1 != s2" << endl;
    }
    return 0;
}