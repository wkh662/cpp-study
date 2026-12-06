//全局变量可以省略传参
//为了方便在竞赛可以考虑但是在软件工程中能使用局部变量就不适用全局变量
//多函数操作难免有危险
#include <iostream>
using namespace std;

int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

void print_arr()
{
    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void set_arr()
{
    for (int i = 0; i < 10; i++)
    {
        arr[i] = 0;
    }
}

int main()
{
    print_arr(); // 1 2 3 4 5 6 7 8 9 10
    set_arr();
    print_arr(); // 0 0 0 0 0 0 0 0 0 0

    return 0;
}