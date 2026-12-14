// 递归是一种在计算机科学中非常重要的编程技术，它可以简化许多复杂的问题。递归具体是指函数在定义的时候直接或间接调用自身的方式。

//1. 递归存在限制条件，当满足这个限制条件的时候，递归便不再继续。 
//2. 每次递归调用之后越来越接近这个限制条件。

#include <iostream> 
using namespace std;

int Fact(int n)
{
    if (n == 0)
        return 1;
    else
        return n * Fact(n - 1);
}

int Fib(int n)
{
    // 1. 递归的限制条件（基线条件）
    if (n == 1 || n == 2)
    {
        return 1;
    }
    // 2. 递归调用，越来越接近限制条件
    return Fib(n - 1) + Fib(n - 2);
}
int main()
{
    int n = 0;
    cin >> n;
    int r = Fact(n);
    cout << r << endl;
    return 0;
}
