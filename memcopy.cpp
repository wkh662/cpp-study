#include<iostream>
#include<cstring>
using namespace std;

void*memcopy(void*dest,const void*src,size_t n)
{
    //dest-->指针，指向要复制的内存块的目标地址
    //src-->指针，指向要复制的内存块的源地址
    //n-->要复制的字节数
    //需要头文件 <cstring> 或 <string.h>
    return memcpy(dest,src,n);
}
int main()
{
int a[10]={1,2,3,4,5,6,7,8,9,10};
int b[10]={0};
memcopy(b, a, 10 * sizeof(int));
for(int c:b)
{
    cout << c << " ";

}
return 0;
}