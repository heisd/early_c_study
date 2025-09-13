#include <stdio.h>
int main()
{
    int i = 1;
    
    int num;
    long long sum=0;
    for (i; i <=10;i++)
    {
        long long j = 1;//每次循环都要归1
        for (int k = 1; k <= i; k++) // 让变量i自乘i次就是次方数的意思
        {
            j *= i;
        }
        sum += j;
    }
printf("结果为：%lld", sum);
//在0到1000中，符合要求的数字：每一位数字之和是十五
int i21;
int j3;//存储个位
int j4;//存储十位
int j5;//存储百位

for (i21 = 0 ; i21 < 1000;i21++)
{
int panduan=0;//存储数据范围
    if (i21>10&&i21<100)
{
    panduan = 1;
}
else if(i21>100&&i21<1000)
{
    panduan = 2;
}

    switch (panduan)
{
case 1:
    j3 = i21 % 10;
    j4 = i21 / 10;
    if (j3+j4==15)
    {
        printf("%d\n", i21);
    }
    break;
case 2:
    j3 = i21 % 10;
    j4 = i21 /10%10;
    j5 = i21 / 100;
    if (j3+j4+j5==15)
    {
        printf("%d\n", i21);
    }
    break;
default:
    break;
}
}
for (int i23 = 0; i23 < 10; i23++)
{
    for ( int i22 = 0; i22 < 10; i22++)
{
    printf("内循环执行\n");
    break;

}
printf("内循环结束\n");
}
printf("外循环结束\n");
for (int i23 = 0; i23 < 3; i23++)
{
    for ( int i22 = 0; i22 < 3; i22++)
{
    printf("内循环执行\n");
    goto a;
}
printf("内循环结束\n");
}
a:
    printf("外循环结束\n");

    return 0;
}

