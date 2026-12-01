//处理带空格字符串
//占位符%s 从当前非空白读到空白
//scanf("%s", str); //读取字符串，遇到空格停止
//scanf("%[^\n]", str); //读取整行字符串，遇到换行
//SCANF不会检测是不是超过边界 所以要提供足够空间



//解决
//scanf("%10s", str); //读取字符串，最多读取10个字符，后面字符会被丢弃 遇到空格停止

// 解决
// fgets（char *str, int n, FILE *stream）从指定流stream中读取一行，最多读取n-1个字符，遇到换行符停止，并在末尾加上'\0'，如果读取到EOF则返回NULL 
//会读入\n


//gets(char *str) 从标准输入读取一行，遇到换行符停止，并在末尾加上'\0'，如果读取到EOF则返回NULL
//但是在C++11中，gets()函数被废弃了，因为它无法检测缓冲区溢出的问题，所以不建议使用gets()函数，建议使用fgets()函数来代替。
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    char arr[20];
    // gets(arr);
    // cout << arr << endl;
    fgets(arr, 20, stdin);
    cout << arr << endl;
    // 解法2
    scanf("%[^\n]s", arr); // 读取整行字符串，遇到换行
    //这种方式读取不会读取换行符 也会在末尾加上'\0'，但是如果输入的字符串长度超过了缓冲区的大小，那么就会发生缓冲区溢出的问题，所以在使用这种方式读取字符串时，一定要保证缓冲区的大小足够大，或者使用fgets()函数来代替。\

    // 解法3
    int i = 0;
    int ch = 0;
    while(getchar() != '\n')
    {
        arr[i++] = ch;
    }
    return 0;
    }


    