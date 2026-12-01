// insert在字符串的某个位置插入一个或多个字符或字符串

#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{

    //两参数模式
    string s = "abcdefg";
    string s1="123456";
    s.insert(3, s1);
    s.insert(3, "123456");


    //三参数模式
    string s2 = "123456";
    s2.insert(3, 3, 'x');
    //在POS插入N个字符C
    return 0;
}
