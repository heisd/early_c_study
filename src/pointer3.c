#include <stdio.h>
int main()
{
//二级指针--指向指针的指针
//二级指针里面的两个*意思不一样
//作用：二级指针可以操作一级指针的地址
int a = 10;
int b = 20;
int* p = &a;
int **pp = &p;
*pp = &b;//这一行把指针p的内存地址改变了
printf("%p\n", p);//变量a的地址
printf("%p\n", pp);//指针p的内存地址
printf("%p\n", *pp);//变量b的地址
printf("%p\n", &b);
printf("%d\n", *p);
//数组与指针--指向数组的指针就叫做数组指针
//方便操作数组中的各种数据
int arr[5]={2,4,7,9,3};
int *p1 = arr;
int len =sizeof(arr)/sizeof(int);
for (int i = 0; i < len;  i++)
{
    printf("%d\n",*p1++);//如果使用arr打印的是地址
}
//数组指针的细节
//如果直接用arr直接退化成第一个数组的指针
int arr1[]={1,2,3,4,5};
int *p2=arr1;
int *p3 = arr1 + 1;
printf("%d\n", * p2);
printf("%d\n", * p3);
//sizeof运算时不会退化
printf("%zu\n", sizeof(arr));
//&arr时也不会退化
// int *p4 = &arr1;//步长不一样，也是首地址，但是不可以进行加减运算了
printf("%p\n", arr1);
printf("%p\n", arr1+1);
printf("%p\n", &arr1+1);//几乎不使用
//&arr1的使用场景
//二维数组
int arr2[3][5] = {
{1,2,3,4,5},
{10,20,30,40,50},
{100,200,300,400,500}
};//前面的是一维数组的个数，后面是一维数组的长度
//利用索引遍历二维数组

for (int i = 0; i < 3; i++)//表示二维数组中的索引
{
   for (int  j = 0; j < 5; j++)//表示一维数组中的索引
   {
       printf("%d\t", arr2[i][j]);
   }
    printf("\n");//把每一个二维数组分开
}
//如果说我的一维数组不一样长--该这样操作
//先定义一维数组，再放到一维数组里
//定义三个一维数组
int arr3[6]={1,4,7,9,89,45};
int arr4[9] = {3, 67, 87, 43, 666, 45, 67, 86, 43};
int arr5[3]={10002,34552,23456};
//把三个一维数组放在二维数组中
int * arr6[3]={arr3, arr4, arr5};//相当于把一维数组的内存地址传过来了
//用索引去遍历arr6
//定义计算每一个数组真实的长度
int len0 = sizeof(arr3) / sizeof(int);
int len1 =sizeof(arr4) / sizeof(int);
int len2 =sizeof(arr5) / sizeof(int);
//使用一个数组来装所有数组的长度
int lenArr[3] = {len0, len1, len2};
for (int  i = 0; i < 3; i++)
{
    
    for (int  j = 0; j < lenArr[i]; j++)
    {
        printf("%d\t", arr6[i][j]);
    }
    printf("\n");//把每一个二维数组分开
}


return 0;
}