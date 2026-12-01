// find用于查找字符串中的指定字串/字符  并返回字串/字符第一次出现的位置，如果没有找到则返回string::npos
// 通常判断find（）函数的返回值是否等于npos确定是否找到
// 用于在str尾部插入一个字符

size_t find(const string &str, size_t pos = 0);
// 查找string类型的字符串str，默认是从头开始，pos可以指定位置开始
size_t find(const char *s, size_t pos = 0);
// 查找c风格的字符串s，默认是从头开始，pos可以指定位置开始
size_t find(const char *s, size_t pos, size_t n);
// 在字符串的pos这个位置开始查找c风格的字符串s中的前n个字符，
size_t find(char c, size_t pos = 0);
// 查找字符c，默认是从头开始，pos可以指定位置开始
const;
// 查找字符c，默认是从头开始，pos可以指定位置开始
#include <iostream>
#include <string>
#include <cstring>
    using namespace std;
int main()
{ 
    string s = "hello world hello everyone";
    string s1 = "llo";
    size_t pos = s.find(s1);
    size_t n = sizeof("llo");
    size_t n1 = sizeof("o");
    //找字符
    //风格不同效果一致


    //string::npos 是 size_t 的特殊值它通常等于 size_t(-1)，即该无符号类型的最大值。它不是普通的 int -1。
    //用 int 接收可能发生窄化 / 溢出如果字符串很长，找到的位置可能超过 INT_MAX。这时把 size_t 转成 int 结果不可靠，可能变成负数或错误值。



    n1 = sizeof("o", n + 1);
    // 找下一个字符
    pos=s.find(s, pos + 1);
    //指定要开始查找的位置，pos+1表示从上一次查找的位置的下一个位置开始查找


    size_t n2 = s.find("world", 0, 3);
    //表示从字符串s的第0个位置开始查找"world"的前3个字符，即查找"wor"。
    if (pos != string::npos) return 0;
}

