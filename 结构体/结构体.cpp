//struct tag // 自定义的名字
//{
   // 结构体成员变量列表; // 成员变量可以有1个，也可以有多个
   // 结构体成员函数;     // 成员函数可以有，也可以没有
//} 结构体变量列表;       // 在声明结构体类型的同时，创建结构体变量， 可以有多个，中间使用逗号隔开
#include <iostream>
#include<string>
using namespace std;

//嵌套
struct Score
{
    int math;
    int chinese;
    int english;
};

struct Stu
{
    string name;
    int age;
    int chinese;
    int math;
    int total;
    Score sc;
} s4, s5, s6; // s4,s5,s6就是在结构体类型声明的同时，顺便创建的三个变量

int main()
{

    //初始化{}
    Stu s1={"xiaohong",100,100,200};
    //整体操作
    //结构体变量中虽然包含多个成员，而且成员可能是不同类型的。 但是一个结构体变量可以看做一个整体，是可以直接进行赋值操作的。
    Stu s2 = s1;
    //成员访问
    //可以赋值 操作等等
    cin >> s1.chinese;
    printf("%d", s1.chinese);
    s1.sc.english = 100;//允许多层嵌套
    return 0;
};
