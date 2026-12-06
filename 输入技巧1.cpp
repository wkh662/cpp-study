// 数字的特殊处理
// 在键盘上输入时输入的123是字符但是在程序中输入的123是数字
// 输出到屏幕上时输出的123是数字但是在程序中输出的123是字符
// 只有在程序中处理时才是数字 所以读入时可以使用cin 读入数字 也可以使用cin.get()读入字符 然后将字符转换为数字
#include <iostream>
#include <cstring>
#include <string>
using namespace std;
//读入数字串奇数变1偶数变0  00000=0
int main()
{
    string num;
    while(cin>>num)
    {
        for(char i:num)
        {
             if(isdigit(i))
             {
                if((i-'0')%2==0)
                 {
                     cout << 0;
                 }
                 else
                 {
                     cout << 1;
                 }
             }
             else
             {
                 cout << "输入的不是数字" << endl;
             }
        }

    }

    string s;
    cin >> s;
    for (int i = 0; i < s.size();i++)
    {
        if(s[i]%2==0)
        {
            s[i] = '0';
        }
        else
        {
            s[i] = '1';
        }
    }
    cout << stoi(s) << endl;
    return 0;
}