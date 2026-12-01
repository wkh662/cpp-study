// 用于在str尾部删除一个字符
#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    string s;
    char c = 0;
    for (c = 'a'; c <= 'z'; c++)
    {
        s.push_back(c);
    }
    s.pop_back();
    //当字符串为空时，pop_back()函数会抛出异常
    while(s.size()>0)
    {
        s.pop_back();
    }
    //循环删除所有字符
    return 0;
}
