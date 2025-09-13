#include <stdio.h>
int main()
{
void method1(void);//声明函数
int method2(int num1, int num2);
//函数指针

//定义指针指向两个函数
void(*p1)()=method1;
int (*p2)(int, int) = method2;

//利用指针来调用函数
p1();
int num=p2(10,20);
printf("%d\n", num);

return 0;
}
//定义函数
void method1(void)
{

    printf("method1\n");
}
int  method2(int num1,int num2)
{
printf("method2\n");
return num1 + num2;
}