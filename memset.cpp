void *memset(void *ptr, int value, size_t num);
//ptr-->指针，指向要填充的内存块的起始地址
//value-->要设置的值，该值会被转换为unsigned char类型，然后再填充到内存块中
//num-->要填充的字节数
//需要头文件 <cstring> 或 <string.h>
#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
//所以要操作字节数 char是1个字节，int是4个字节，double是8个字节 float是4个字节，long是8个字节
int main()
{
    //字符数组
    char arr[] = "hello world";
    memset(arr, 'x', 5);
    cout << arr << endl;
    //从起始位置开始改变前5个字符为x，输出结果为xxxxx world
    memset(arr + 2, 'y', 3);
    //从起始位置开始改变第3个字符开始的3个字符为y，输出结果为xxyyy world
    cout << arr << endl;


    //数组
    int brr[5]={1,2,3,4,5};
    memset(brr,0,sizeof(brr));
    //将brr数组的前sizeof(brr)个字节全部设置为0，

    for (int i : brr)
    {
        cout << i << " ";

    }
        return 0;
}