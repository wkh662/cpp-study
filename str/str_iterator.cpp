// 迭代器是一种对象，可以用来遍历，访问，修改容器的容器中的元素 作用类似指针或数组下标  
#include<iostream>
#include <cstring>
using namespace std;
int main()
{
//正序遍历
//begin() 返回指向容器中第一个元素的迭代器 需要一个迭代器的变量来接收
//end() 返回指向容器中最后一个元素的下一个位置的迭（该位置不属于字符串）
//可以用作大小比较或者加减运算   同一容器的两个迭代器相减返回两迭代器之间的元素个数
string s1 = "abcdef";
string::iterator it1 = s1.begin();
string::iterator it2 = s1.end();
//因为是指向该元素所以要解引用
cout << *it1 << endl;
cout << *(it2 - 1) << endl;
it1++;
cout << *it1 << endl;
it1--;
cout << *it1 << endl;
cout << it2 - it1 << endl;
//得到的绝对值是 5 也就是两个迭代器之间的元素个数

//比较
if(it1 <it2)
{
    cout << "<" << endl;
}


//通过迭代器遍历
string s = "abcdef";
string::iterator it = s.begin();
for (; it != s.end();it++)
{
    cout << *it;

}

//简化
string s6 = "abcdef";
for (auto it6 = s6.begin(); it6 != s6.end(); it6++)
{
    cout << *it6;
}

// 逆序遍历
// rbegin() 返回指向容器中最后一个元素的迭代器
// rend() 返回指向容器中第一个元素的前一个位置的迭器（该位置不属于字符串）
// 可以用作大小比较或者加减运算   同一容器的两个迭代器相减返回两迭代器之间的元素个数
string s7 = "abcdef";
string::reverse_iterator rit1 = s7.rbegin();
string::reverse_iterator rit2 = s7.rend();
//注意rend()是大于rbegin()的
//反向那么编号也反向
cout << *rit1 << endl;
cout << *(rit2 - 1) << endl;

if(rit1 < rit2)
{
    cout << "<" << endl;
}
//反向遍历
for (; rit1 != rit2; rit1++)
{
    cout << *rit1;
}
return 0;
}



//其实就是相当于指针但是操作方便