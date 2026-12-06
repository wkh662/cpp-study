// stoi 将字符串转化成int类型
// stol 将字符串转化成long类型

// int stoi(const string &str, size_t *idx = 0, int base = 10);
// long stol(const string &str, size_t *idx = 0, int base = 10);

//  str是被转换的字符串
//  idx是指针，指向size_t类型变量，存储转换后字符串中第一个无法被转换 的字符的位置，如果没有未被转换的字符，则该变量的值为str.size()。
//  base是进制数，默认为10进制。
//  传的数字表示当前要判断的字符串是几进制的数字，最终会被转化成十进制
//  如果传的是2，表示被解析字符中是2进制的数字，最终会被转化成十进制
//  如果传的是8，表示被解析字符中是8进制的数字，最终会被转化成十进制
//  如果传的是16，表示被解析字符中是16进制的数字，最终会被转化成十进制
//  传0自动判断      0X判断为16进制，0判断为8进制，其他判断为10进制

#include <iostream>
#include <string>
#include <cstring>
using namespace std;


int main()
{
    string str = "0x11x22";
    size_t pos = 0;
    int r=stoi(str, &pos,0);
    cout << "r=" << r << endl;
    cout << "pos=" << pos << endl;
    // 转化转化到当前能判断的字符
    // 结果是r=17 位置是pos=4
    // 不需要&pos时可以直接stoi(str,NULL,2)/stoi(str,0,2)


    //stod(const string &str, size_t *idx = 0);
    // 将字符串转化成double类型
    //stof(const string &str, size_t *idx = 0);
    // 将字符串转化成float类型
    string str1 = "3.14abc234";
    size_t pos1 = 0;
    double d = stod(str1, &pos1);
    //或者
    double arr=stod(str1, 0);
    cout << "d=" << d << endl;
    cout << "pos1=" << pos1 << endl;
    //to_string(int val);
    //to_string(long val);
    //to_string(long long val);
    //to_string(unsigned val);
    //to_string(unsigned long val);
    //to_string(unsigned long long val);
    //to_string(float val);
    //to_string(double val);
    //to_string(long double val);
    string str2 = to_string(3.14);
    cout << "str2=" << str2 << endl;
 

    //应用
    string pi = "pi is " + to_string(3.14);
    cout << pi << endl;
    return 0;
}

