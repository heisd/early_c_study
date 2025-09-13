#include <stdio.h>
#include <string.h>
//书写的位置
//内面：局部位置
//外面：全局位置
struct Grilfriend
{
    char name[100];
    int age;
    double height;
    double weight;
};
int main()
{
//结构体可以理解为自定义的数据类型
//他是由一批数据组合成的结构型数据
//里面的每一个数据都是结构体的成员
struct Grilfriend girl1;
girl1.age=18;
girl1.height = 163.4;
// girl1.name="zhangliangxue"
//string 类型的不可以给char类型的赋值
strcpy(girl1.name,"张良雪");//重点
girl1.weight = 56.3;
printf("我女朋友的名字是为：%s\n",girl1.name);
printf("我女朋友的年龄是为：%d\n",girl1.age);
printf("我女朋友的身高是为：%.3f\n",girl1.height);
printf("我女朋友的体重是为：%.3f\n",girl1.weight);
return 0;
}