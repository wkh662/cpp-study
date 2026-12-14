//传值调用

#include <iostream>
using namespace std;

void Swap(int x, int y)
{
    int z = x;
    x = y;
    y = z;
}
void Swap1(int &x, int &y);
int main()
{
    int a = 0;
    int b = 0;
    cin >> a >> b;
    cout << "交换前，a = " << a << " b = " << b << endl;
    Swap1(a, b);
    int &r1 = a;
    r1 = b;//是赋值，不是修改引用
    cout << r1 << endl;
    cout << "交换后，a = " << a << " b = " << b << endl;
    return 0;
}
//`Swap` 函数中的 `x` 和 `y` 确实会交换，但是 `main` 函数中的的 `a` 和 `b` 其实没有交换。这就是值传递的特点，形参和实参是不同的内存空间，对形参的修改不会影响实参，数据仍然是单向传递的，所以交换的效果没有达到。



// TestFunc1(string)-time:129
// TestFunc2(string&)-time:7
// 以值作为参数，在传参期间，函数不会直接传递实参，而是传递实参的一份临时的拷贝，因此用值作为参数，效率是非常低下的。所以引用传参的效率要高于传值调用的方式。



//解决   取地址&
//1. 引用在定义时必须初始化 
//2. 一个变量可以有多个引用 
//3. 引用一旦引用一个实体，再不能引用其他实体 
//4. 传引用参数不会新开辟地址空间
//5. 也可以传string类型
void Swap1(int &x, int &y)
{
    int z = x;
    x = y;
    y = z;
}

//C语言实现了swap（，）函数可以实现数字交换 数组交换等等