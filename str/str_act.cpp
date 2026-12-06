#include <iostream>
#include <cstdio>
#include<cstring>
//strcpy(char *dest, const char *src) 将src所指向的字符串复制到dest所指向的内存空间中，直到遇到'\0'为止，并在末尾加上'\0'，返回值是dest的地址
//strcat(char *dest, const char *src) 将src所指向的字符串追加到dest所指向的字符串的末尾，直到遇到'\0'为止，并在末尾加上'\0'，返回值是dest的地址
using namespace std;

int main()
{   char str1[20] = "hello world";
    char str2[20];
    strcpy(str2, str1);
    cout << str2 << endl;
    char arr1[] = "hello";
    char arr2[] = "world";
    strcat(arr1, arr2);
    cout << arr1 << endl;
    return 0;
}