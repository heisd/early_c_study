#include <stdio.h>
int main()
{
    int add(int num1, int num2);
    int sub(int num1, int num2);
    int mut(int num1, int num2);
    int div(int num1, int num2);
    int num1 = 0;
    int num2 = 0;
    int choose = 0;
    //细节：只有形参完全相同，返回值也完全相同的才可以放在一个数组中
    // int (*p1)(int, int) = add;
    // int (*p2)(int, int) = sub;
    // int (*p3)(int, int) = mut;
    // int (*p4)(int, int) = div;
    //定义一个数组来装函数的指针
    int (*arr[4])(int, int) = {add, sub, mut, div};//函数指针数组
    printf("请你录入两个数字：");
    scanf("%d,%d", &num1, &num2);
    printf("%d\n", num1);
    printf("%d\n", num2);
    printf("请录入一个数字来表示想要的计算");
    scanf("%d", &choose);
    //根据用户的选择，选择不同的函数arr[choose - 1]选择不同的函数
    int num=arr[choose - 1](num1,num2);
    printf("%d\n", num);
    return 0;
}
int add(int num1,int num2)
{
    return num1 + num2;
}
int sub(int num1,int num2)
{
return num1 - num2;
}

int mut(int num1,int num2)
{
return num1 * num2;
}

int div(int num1,int num2)
{
return num1 / num2;
}