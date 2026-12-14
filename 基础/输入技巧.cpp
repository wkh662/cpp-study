//处理含空格字符串的特殊处理方法
#include <iostream>
#include <cstring>
#include<string>
using namespace std;
int main()
{
    string str;
    int num = 0;
    getline(cin, str);
    for (char i:str)
    {
        if(isdigit(i))
        {
            num++;
        }
    }
    
    cout << "数字个数为：" << num << endl;
    //方法2
    string str1;
    while(cin>>str1)
    {
        for (char e:str1)
        {
            if(isdigit(e))
            {
                num++;
            }
        }   
    }
    return 0;
}