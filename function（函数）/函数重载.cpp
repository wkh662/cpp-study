//函数重载：C++ 中的函数重载（Function Overloading）是指在同一个作用域中可以有多个同名函数，它们的函数名称相同，但是参数列表不同。

// 1 函数返回类型
//函数名(参数1, 参数2, ...);

//这里的“不同”指的是参数的
//数量
//类型
//或顺序
//至少有一个不同。
//函数的返回类型并不影响函数的重载，因为C++ 编译器不会根据返回类型来区分不同的函数。
#include<iostream>
#include<string>
using namespace std;

//类型
int Add(int x, int y)
{
    return x + y;
}

double Add(double x, double y)
{
    return x + y;
}

//顺序
void f(int n,int m)
{
    cout << "f(int n, int m)";
}

void f(int m,int n)
{
    cout << "f(int m, int n)";
}

//个数
void f()
{
    cout << "f()" << endl;

}
void f(int n)
{
    cout <<"f(int n) "<< endl;
}
int main()
{
    int a = 0;
    int b = 0;
    cin >> a >> b;
    int s = Add(a, b);
    cout << s << endl;

    double c = 0;
    double d = 0;
    cin >> c >> d;
    double r = Add(c, d);
    cout << r << endl;
    return 0;
}