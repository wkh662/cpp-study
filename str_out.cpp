//printf或cout


//单个输出
//控制输出
#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char a[20] = "hello world";
    int i = 0;
    while (a[i] != '\0')
    {
        cout << a[i];
        i++;
    }
    int len = strlen(a);
    for (int i = 0; i < len; i++)
    {
        cout << a[i];
    }
        return 0;
}