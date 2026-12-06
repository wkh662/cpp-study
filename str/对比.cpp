 //格式差异
 //scanf printf
// scanf 和printf不能自动识别输入数据的类型，需要手动指定格式字符串，容易出现格式错误。开发者需要确保格式字符串与变量类型匹配，否则会导致未定义行为。 

//cin和cout会根据变量类型自动处理输入输出，避免格式化错误。相对scanf 和printf 而且，C++ 的cin和cout更加易用。 
//scanf 和printf : 格式化输出更精确直观，特别适合复杂格式的输入输出，比如 : 在要求指定格式输出的 时候，printf函数就比cout更加方便和灵活。




//cout默认不会输出六位小数，自动忽略小数点后多余的e， printf函数打印浮点数的时候，小数点默认打印6位。 
//cout在输出的时候不需要指定格式，printf则需要明确的格式。

 // 通常scanf printf的效率比cin cout高，尤其是在处理大量数据时。因为cin cout要兼容C++进行了更复杂的封装，而scanf printf则直接操作内存，减少了额外的开销。


//也就是说 当数据量较大时或者对算法复杂度有要求是使用scanf printf更好，尤其是在竞赛中，使用scanf printf可以提高程序的运行效率。


//输入n(1≤n<5000000且n为奇数)个数字a;(1≤a<10E9)，输出这些数字的第k小的数.最小的数是第0小。



//数据量在10‘6一下或做左右那就是数据量不大
//10’9左右就行
#include <iostream>
#include <cstdio>
#include <algorithm>

 using namespace std;
 const int N = 5000010;
 int arr[N];

 int main()
 {
     int n, k;
     cin >> n >> k;

     for (int i = 0; i < n; i++)
     {
         std::ios::sync_with_stdio(false);//取消给C语言输入输出缓冲区的同步
         std::cin.tie(nullptr);           // 取消cin和cout的绑定


         //这两步优化后比scanf printf效果好得多
         cin >> arr[i];
         // scanf("%d", &arr[i]);这样更快
     }
     sort(arr, arr + n);

     cout << arr[k] << endl;
     return 0;
 }


//  1. C++ 中为了支持混合使用 `cin /
//  cout` 和 `scanf / printf`，C++ 标准库默认会将 `cin`、`cout` 等 C++ 流对象与 `stdin`、`stdout` 等 C 标准库的流对象同步在一起。这种同步操作意味着每次使用 `cin` 或 `cout` 时，都会自动刷新 C 标准库的缓冲区，以确保 C++ 和 C 的 I / O 是一致的。这就导致了性能的下降。

//  2. 在默认情况下，`cin` 和 `cout` 之间存在一种绑定关系。这种绑定意味着，每当从 `cin` 读取数据时，任何之前通过 `cout` 输出的内容都会被强制刷新到屏幕上。这种绑定也可能导致性能问题，特别是在需要频繁读取大量数据的情况下。

//解救方案 ios优化
//std::ios::sync_with_stdio(false);取消给C语言输入输出缓冲区的同步
//std::cin.tie(nullptr);取消cin和cout的绑定