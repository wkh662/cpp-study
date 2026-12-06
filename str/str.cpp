//string是C++中的一个类，用于处理字符串数据
//string字符串其实是一种更高级的封装，string字符串中包含大量的方法，这些方法使得字符串的操作变得更加简单


//也就是字符串类型
#include<iostream>
#include<cstring>
#include<string>
using namespace std;
int main()
{
    string s1="abc";
    //双引号内的内容不再以\0结尾
    cout << "s1: " << s1 << endl;
    string s2;
    cout << "s2: " << s2 << endl;
    string s3("hello world");
    cout << "s3: " << s3 << endl;
    string s4=s3;
    cout << "s4: " << s4 << endl;

//注意：string类型可以直接赋值 不像char数组类型需要使用strcpy()函数来进行赋值
    string s5("hello world");
    string s6="hehe";
    s6 = s5;
    cout << "s6: " << s6 << endl;


//用cin输入
    string s7;
    cin >> s7;
//cin在遇到空白字符时会自动跳过，所以如果输入的字符串中包含空格，那么cin只会读取空格前的内容，后面的内容会被丢弃
    cout << "s7: " << s7 << endl;


//getline(istream& is,string& str)函数可以读取一行字符串存为string类型，遇到\n停止，末尾加上'\0'
//cin是istream类型的对象，表示标准输入流（键盘）
//cout是ostream类型的对象，表示标准输出流（屏幕）
//如果是在标准输入流（键盘）中读取数据，就可以传cin给第一个参数
    string s8;
    getline(cin, s8);
    cout << "s8: " << s8 << endl; 

//注意getline允许用户自定义结束标志 格式如下getline(istream& is,string& str,char delim)遇到delim停止，并在末尾加上'\0'
    string s9;
    getline(cin, s9, '#');
    cin>> s9;
    cout << "s9: " << s9 << endl;
    return 0;
}