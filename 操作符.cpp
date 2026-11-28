#include<iostream>
using namespace std;
int main(){
//三目操作符
int a=10;
int b = 100;
int max = (a > b) ? a : b;
// 如果a大于b，则max等于a，否则max等于b
int c = (a > 5 ? 3 : 4);

// 范围for
//  for(类型 变量名 : 容器名)
//  {
//      //循环体
//        会依次把容器中的每个元素赋值给变量名，然后执行循环体

// }
int arr[5] = {1, 2, 3, 4, 5};
for (int num : arr)
{
    cout << num << " ";
}
// 范围for只会把参数传给num，num是arr的一个副本，改变num不会改变arr中的值
// 范围for对于容器中所有元素都会访问所以只能在有些场景使用

// auto类型
// 编译器会主动分配类型
auto a11 = 3.14;
auto b11 = 100;
auto c11 = 'a';



//双目操作符
int d = a + b;  // 加法
int e = a - b;  // 减法
int f = a * b;  // 乘法
int g = a / b;  // 除法
int h = a % b;  // 取模

//单目运算
int i = -a;  // 负值
int j = ++a;  // 前置递增
int k = a++;  // 后置递增

//逻辑运算符
bool x = true;  
bool y = false;
bool z = x && y;  // 与运算
bool w = x || y;  // 或运算
bool v = !x;      // 非运算

///条件操作符
// > < >= <= == !=

//switch语句
int n = 0;
cin >> n;
switch(n%3)
{
case 0:
    cout << "n%3=0" << endl;
    break;
case 1:
    cout << "n%3=1" << endl;
    break;
case 2:
    cout << "n%3=2" << endl;
    break;
}

return 0;

//do-while循环
int m = 0;
do
{
    cout << "m=" << m << endl;
} while (m < 5);
//do-while循环会先执行一次循环体，然后再判断条件是否成立，如果条件成立则继续执行循环体，否则退出循环。{}内可有多个语句







}