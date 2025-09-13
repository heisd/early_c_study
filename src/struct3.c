#include <stdio.h>
typedef struct stduent
{
    char name[100];
    int age;
}ST;
void method(ST stu);//放在结构体下面
void method1(ST *p);
int main()
{
//结构体作为函数参数
//1传递结构体中的数据值
ST ST1 = {"ZHANG", 17};
printf("学生的初始数据为：%s,%d\n", ST1.name, ST1.age);
method(ST1);
printf("学生的修改为数据为：%s,%d\n", ST1.name, ST1.age);//发现结果没有变
//2传递结构体的地址值
method1(&ST1);
printf("学生的修改为数据为：%s,%d\n", ST1.name, ST1.age);






return 0;
}
//细节1
//如果函数中定义一个结构体类型的变量，相当于是定义了一个新的变量

//如果要在主函数中修改ST的值，
//此时就不要在定义新的变量了，用ST的内存地址
void method(ST stu)
{
printf("学生的初始数据为：%s,%d\n", stu.name, stu.age);
printf("请你输入修改的学生名字是：");
scanf("%s", stu.name);//字符串类的直接可以赋值相当于数组
printf("请你输入修改的学生年龄是：");
scanf("%d", &(stu.age));//因为变量被释放了




}
//指针里面记录的是ST1的内存地址
void method1(ST *p)
{
printf("学生的初始数据为：%s,%d\n", (*p).name,(*p).age);
printf("请你输入修改的学生名字是：");
scanf("%s", (*p).name);//字符串类的直接可以赋值相当于数组
printf("请你输入修改的学生年龄是：");
scanf("%d", &((*p).age));//因为变量被释放了




}