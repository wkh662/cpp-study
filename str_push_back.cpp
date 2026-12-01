//用于在str尾部插入一个字符



#include<iostream>
#include<string>
#include<cstring>
using namespace std;
int main()
{
    string s;
    s.push_back('H');
    s.push_back('e');
    s.push_back('l');
    s.push_back('l');
    s.push_back('o');
    cout << s << endl;
    return 0;

    //连续插入多个字符
    char c = 0;
    for (c = 'a';c <= 'z';c++)
    {
        s.push_back(c);
    }
    return 0;
}
