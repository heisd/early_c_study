#include <iostream>
using namespace std;
int main()
{
    int a=10;
    short b=100;
    long c=1000;
    long long d=1000;//为了分配内存空间不一样
    cout << "num1=" << a << endl;
    cout << "num2=" << b << endl;
    cout << "num3=" << c << endl;
    cout << "num4=" << d << endl;//c++不需要占位符
    system("pause");//暂停程序的运行

    return 0;
}