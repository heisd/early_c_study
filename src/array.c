#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    void printfArr(int arr3[]);
    // 数组是一个容器，可以存储同种数据类型的多个值（隐式转换）
    int arr[3]; //[]区分变量和数组[]里面是数组的多少
    int Mark[80];
    double longth[50];
    int mun[3];
    // 数组的初始化1.第一次定义数组的时候给数组赋值
    int width[3] = {1, 2, 3};
    // 个数小于给定值，大于给定值会报错
    int num2[5] = {1, 2, 3}; // 为达到长度整数是0，小数是0.0，字符串类型不存在NULL
    int highth[] = {1, 2, 3, 3};
    int age[5] = {18, 19, 19, 18, 20};
    // 元素访问
    // 获取索引
    double my_girlfriend_highth[2] = {160.2, 161.4};
    double first_girlfriend = my_girlfriend_highth[0];
    double secend_girlfriend = my_girlfriend_highth[1];
    printf("%f\n", first_girlfriend);
    printf("%f\n", secend_girlfriend);
    // 修改索引
    my_girlfriend_highth[0] = 155.5;
    printf("%f\n", my_girlfriend_highth[0]);
    // 数组遍历（依次获取数组中的每一个元素）
    int arr1[5] = {1, 2, 3, 4, 5};
    // 获取/i表示数组里面的每一个索引
    for (int i = 0; i < 5; i++)
    {
        arr1[i];
        printf("%d\n", arr1[i]);
    }
//内存中的数组,变量
//内存地址--给每一个小格子的编号=1个字节
//规则
//32位内存地址有2^32个操作地址=最大支持内存4gb
//64位内存地址有17179tb转成16进制
int a = 10;
printf("%p\n" ,& a);
int b = 20;
printf("%p\n" ,& b);
//首地址加索引的方式来确定数组的地址//int 类型是偏移4个字节
int arr2[3] = {1, 2, 3};
printf("%p\n" ,& arr2[0]);
printf("%p\n" ,& arr2[1]);
printf("%p\n" ,& arr2[2]);
//&取地址预算符
//数组的常见问题
//数组作为函数的参数
int arr3[]={33,5,22,444,55};

int max=arr[0];
for (int i = 1; i < 5;i++)
{
    max = max > arr3[i] ? max : arr3[i];
}
printf("%d\n", max);
//srand(time(NULL));
// int num4;
// int add=0;
// int ave;
// int num3=0;

// for (int  i = 1; i <= 10; i++)
// {
//     num4= rand() % 100 + 1;
//     add = add + num4;
//     printf("%d\n", num4);
 
//     if (num4<ave)
//     {
//         num3++;
//     }
    
// }
// printf("%d\n", add);
// //升级版求平均数
// ave = add / 10;

// printf("%d\n", ave);
// //统计有多少数比平均值小
// printf("%d\n", num3);//这时候发现用数字不行因为ave数据一直再被清除
//就是生成的随机数会被清除!==数组是一个存储数据的容器
int arr4[10] = {0};//数组的初始化
int add=0;
int ave;
int num5;
int len = sizeof(arr4) / sizeof(int);
srand(time(NULL));
for (int i = 0; i < len; i++)
{
    int num=rand() % 100 + 1;//生成十个随机数
    arr[i] = num; // 存入数据给这个数组
}
for ( int i = 0; i < 10; i++)
{
    add = add + arr[i];
    printf("%d\n", arr[i]);
}
ave = add/10;
printf("%d\n", add);
printf("%d\n", ave);
for ( int i = 0; i < 10; i++)
{
    if (ave<arr[i])
    {
        num5++;
    }  
}
printf("%d\n", num5);

int num7;
int num8;
int arr6[5];
int arr7[5];
for (int i = 0; i < 5; i++)
{
    printf("请你输入一个数据：");
    scanf("%d", &arr6[i]);
    
}
for ( int i = 0; i < 5; i++)
{
    num7 = arr6[i];
    num8 = arr6[4 - i];
    arr7[i] = num8;
    printf("%d\n", arr6[i]);
   
}
for (int  i = 0; i < 5; i++)
{
  printf("%d\n", arr7[i]);
    
}
//打乱数组的数据


return 0;
}
void printfArr(int arr[])
{
for (int  i = 0; i < 5; i++)
{
    printf("%d\n", arr[i]);
}



}







