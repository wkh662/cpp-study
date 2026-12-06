#include <iostream>
#include <string>
#include <cstring>
using namespace std; 
// substr用于从函数截取字符串中指定长度的字串、
string substr (size_t pos, size_t len) ;
// pos默认是0，也就是从头开始截取，
//len默认是string::npos，也就是截取到字符串的末尾
int main()
{
    string s = "hello world hello everyone";
    size_t pos = s.find("world");
    string sub_pos = s.substr(pos, 10); 
    //从索引pos开始截取10个字符
    string sub = s.substr(); //不传参截取整个字符串
    string sub1 = s.substr(6); // 只传pos从pos到结尾
    string sub2 = s.substr(6, 5); // 从索引6开始截取5个字符
    return 0;

}