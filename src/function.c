#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
//头文件包含就是接下来用的c语言里面的函数
//函数的作用，在主函数的多次使用减少代码量
void game();
int rectangle_area(int longth, int width);
//形参和实参，必须一一对应
int  sum(int a,int b);
int mark(int c, int d);
int money(int f, int j, int m);
double circle_area(int radius);
int main()
{
    game();
    printf("-----------\n");
    game();
   
    sum(30, 40);//小括号里是实参
    int mark1=mark(93, 10);
    int mark2=mark(87,9);//用变量去接受函数的结果
    if(mark1>mark2)
    {
        printf("小慧慧成绩更高\n");
    }
    else
    {
        printf("小丹丹成绩更高\n");
    }
    int season1 = money(10, 20, 15);
    int season2 = money(20, 30, 15);
    int season3 = money(10, 20, 15);
    int season4 = money(10, 20, 15);
    int max = ((season1 > season2 ? season1 : season2) > season3 ? (season1 > season2 ? season1 : season2) : season3) > season4 ? ((season1 > season2 ? season1 : season2) > season3 ? (season1 > season2 ? season1 : season2) : season3) : season4;
    printf("%d\n", max);
    int area1 = rectangle_area(10, 20);
    int area2 = rectangle_area(20, 30);
    int area_max = area1 > area2 ? area1 : area2;
    printf("第一个长方形的面积是%d,第二个长方形的面积是%d,最大的面积是:%d\n", area1, area2, area_max);
    double area3 = circle_area(10);
    double area4 = circle_area(20);
   if (area3>area4)
   {
       printf("%f\n", area3);
   }
   else
   {
     printf("%f\n", area4);
   }

//pow类型的变量只能用lf来接收/幂
double res1=pow(2,4);
printf("%lf\n", res1);
//sqrt平方根
double res2 = sqrt(4);
printf("%lf\n", res2);
//ceil向上取整
double res3 = ceil(12.5);
printf("%lf\n", res3);
//floor向下取整
double res4 = floor(12.5);
printf("%lf\n", res4);
//abs绝对值
double res5 =abs(-100);
printf("%lf\n", res5);
//long类型的绝对值通过什么获取/labs()
//time形参看是否需要储存NULL是不需要储存
long long res6;
res6=time(NULL);
printf("%lld\n", res6);//从1970年1月1日0:00开始
//随机数字的获取
//设置种子
srand(time(NULL));//在线性同余方程得到随机数字的原理num=（a*种子+b）%c，abc都是常数
//获取随机数
int num = rand();
printf("%d\n", num);

return 0;
}
//void是没有返回值的
void game()
{
    printf("选择人物\n");
    printf("准备开局\n");
    printf("开始对线\n");
    printf("碾压崩盘\n");
    printf("问候队友\n");
    printf("狂送人头\n");
    printf("下把继续\n");
}

//带参数的函数的调用
int sum(int a,int b)//小括号里是形参
{
    printf("%d和%d的和是%d\n", a,b,a + b);
    return a+b;
}
//用变量去接受函数的结果
int mark(int c,int d)
{
    int e = c + d;
    return e;
}
//practice
int money(int f,int j,int m)
{
    int num2 = f + j + m;
    return num2;
}
//定义函数的终极绝招
//我定义函数，是为了干啥事--函数体
//我干这件事，需要什么才能完成--形参
//我干完这件事情，调用处是否需要继续使用--return值的类型
//给定两个长方形谁的面积更大1.求长方形面积2.需要长方形的长和宽3.需要返回值
int rectangle_area(int longth, int width)
{
    int area = longth * width;
    return area;
}
double circle_area(int radius)
{
    double area_c = radius * radius * 3.14;
    return area_c;
}
//函数的注意事项
//1.函数不调用就不执行2.函数名不能重复（c语言不能重载，但是在Java里可以重载）3.函数与函数之间是平级关系不能嵌套
//4.自定义函数写在main函数的下面，并且在上方声明
//5，return下面不能写代码6.void不用写return
//c语言的生日1970年1月1日0:00











