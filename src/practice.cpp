#include <stdio.h>
#include <locale.h>// 引入本地化支持头文件，使其能正常输入汉字
int main()
{
    
    setlocale(LC_ALL, ""); // 设置程序使用系统默认本地化环境
    char girlfriend_name[100];
    printf("输入你女朋友的名字：");
    scanf("%s", &girlfriend_name);
    printf("我亲亲女朋友的名字为：%s\n", girlfriend_name);
    
    int age;
    printf("输入你的年龄：");
    scanf("%d", &age);
    printf("我的年龄为：%d岁\n", age);
   
    int num1;
    int num2;
    printf("请你输入两个数字：");
    scanf("%d", &num1);
    scanf("%d", &num2);
    printf("这两数字的和是%d\n", num1 + num2);

    int longth;
    int width;
    int highth;
    printf("请你输入长方体的长宽高：");
    scanf("%d,%d,%d", &longth, &width, &highth);
    printf("a面的面积为:%d\n", longth * width);
    printf("b面的面积为:%d\n", highth * width);
    printf("c面的面积为:%d\n", longth * highth);
    printf("这个长方体的体积为：%d", longth * width * highth);

    return 0;
}