#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    string s="hello";
    s += "world";//s= s+"world"
    cout << s << endl;
    s+='C';//s= s+'C'
    cout << s << endl;

    //或者cout<<s+"world"<<endl;
    return 0;
}
