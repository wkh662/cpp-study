#include<iostream>
#include<cstdio>
//C++头文件无.h但是也兼容C的.h文件
using namespace std;
//对标识符的名称进行隔离 解决名字冲突名字污染
//std就是c++的一个标准命名空间，当我们需要使用标准库中的标识符时，需要加上std::前缀，或者使用using namespace std;来省略std::前缀




typedef unsigned int uint;//typedef是类型定义的意思，unsigned int是无符号整型，uint是自定义的类型名



//常量有且仅有三种
const int a = 10;//const修饰的变量是常量，不能被修改
#define b 20//#define定义的宏常量
//还有就是字面常量



int main()
{
    int num;
    char ch = 'q';
    char ch1 = 113;//ASCII编码
    float f = 5.5;//5.5会被编译器识别为double
    float f1 = 5.5f;//5.5f会被编译器识别为float
    //科学计数法、
    double d = 1.2e3;//1.2*10^3
    double d1 = 1.2e-3;//1.2*10^-3
    double d2 = 1.2e3+10;//1.2*10^3+10
    //bool类型只有两个值true和false，true为1，false为0
    bool flag = true;
    if(flag)
    {
        cout << "true" << endl;
    }
    //只修饰字符型，整形
    signed int a = -1;//有符号整型
    unsigned int a1 = 1;//无符号整型
    //对于int类型，signed和unsigned是默认的，int类型默认是有符号的
    //unsigend的好处是可以表示更大的正整数范围，但是不能表示负数例如unsigend int的范围是0~4294967295，而signed int的范围是-2147483648~2147483647
    //char一般是sigend但是有的编译器是unsigned，char的范围是-128~127或者0~255，具体取决于编译器



    cout << sizeof(ch) << endl;
    cout << sizeof ch <<endl; // sizeof是一个运算符，返回一个对象或者类型所占的字节数 两种写法都是合理的（加不加括号），但是加括号更好，因为可以避免一些歧义
    //不同数据类型的大小是不同的，char类型占1个字节，int类型占4个字节，float类型占4个字节，double类型占8个字节，bool类型占1个字节
    //char最大值最小值分别是2^7-1和-2^7，int最大值最小值分别是2^31-1和-2^31，float最大值最小值分别是3.4028235e+38和-3.4028235e+38，double最大值最小值分别是1.7976931348623157e+308和-1.7976931348623157e+308，bool最大值最小值分别是true和false



    int c = getchar();
    cout << c << endl;
    //getchar()会读取空格
    putchar(c);
    //putchar(int c)会输出一个字符，参数是一个整型，表示要输出的字符的ASCII码值,失败返回EOF，成功返回输出的字符
    putchar('x');




    int num1;
    int num2;
    scanf("%d %d %d",&num,&num1,&num2);//输入一个整数存入num
    //读入数据时需要严格按照原本格式来写，比如这里是%d %d %d，那么输入时也必须是三个整数，中间用空格隔开，否则会出错1 2 3；
    scanf("%d%d%d", &num, &num1, &num2);
    //scanf会自动处理掉前面的空格和换行符，但是如果输入的格式不对，比如输入了一个字符，那么scanf会返回0，表示没有成功读取到数据
   //例如上面的就可以这样输入1
                         //2
                         //3
    // 1           2 3         4
    // 匹配失败返回0，匹配成功返回匹配到的个数，读取失败返回EOF（-1），成功返回读取到的个数
    // 有以下用法
    // 成功返回读取个数
    // 成功返回读取个数
    // 成功返回读取个数
    // 成功返回读取个数
    while(scanf("%d,%d",&num,&num1) == 2)
    {
        printf("%d\n",num);//输出一个整数
    }
    




    printf("%d\n",num);//输出一个整数
    //%lld
    //%f默认保留6位，%.2f保留两位小数，%12f表示包括小数点一共占12位不够就在前面加空格
    //%Lf






    //%c只有这个不会忽略空格 因为空格也是字符
    //解决方法：在%c前面加一个空格，scanf(" %c",&ch);这样就会忽略掉前面的空格和换行符
    scanf(" %c", &ch);
    //连用时也适用
    //%s字符串






    int n = 0;
    float f4 = 0;
    cin >> n;
    cin >> f4;
    //不管什么数据都是以字符流的形式输入和输出的，也就是不管在键盘上输入什么，都会被当成字符流来处理，cin和cout就是用来处理字符流的

    //cin在遇到空白字符会自动跳过  当一行读取结束会自动换行，读取下一行内容

    //输入是字符打印的也是字符，所以说存在类型转换的问题，cin和cout会根据输入的字符流来判断数据类型，如果输入的是数字，那么就会被当成数字来处理，如果输入的是字符，那么就会被当成字符来处理

    //cin cout会自动识别变量类型  cin读取失败会

    int tmp = 0;
    int tmp1 = 0;
    cin >> tmp >> tmp1;
    cout << tmp << " " << tmp1 << endl;
    cout << "tmp: " << tmp << ", tmp1: " << tmp1 << endl;
    //手动输出空格；因为连续输出会黏在一起
    cout << ch << endl;
    cout << ch1 << endl;
    cout << f << endl;
    cout << f1 << endl;
    cout << d << endl;
    cout << d1 << endl;
    cout << d2 << endl;
    cout << b << endl;
    cout << b << " "; // 表示后面加一个空格
    cout << b << "\n"; // 表示后面加一个换行符
    cout << a << endl;
    cout << a1 << endl;
    cin >>num;//输入一个整数存入cout
    cout << num; // 标准输出流对象
    cout << "abc" << endl; // endl是换行符，等价于"\n"刷新缓冲区

    return 0;
}