#include <stdio.h>
int main()
{
//二维数组指针操作
int arr[2][5] =
    {
        {1, 2, 34, 5, 6},
        {23, 4, 57, 52, 13}
    };
    //获取二维数组的指针
    //数组指针的数据类型要与数组中的元素类型保持一致
    //二维数组里面存的是一维数组int[5]*p
    //一般把方括号写在最后面

int(*p)[5]= arr;//这个指针p指向的第一个数组的首地址
printf("%p\n",p);
printf("%p\n", p + 1); // e4-d0=20;在这个里面一个数组相当于一个元素
// 遍历数组
for ( int i = 0; i < 2; i++)
{
   
    //遍历一维数组
   for (int  j = 0; j <5; j++)
   {
       printf("%d\n",*(*p+j) );//*p是一位数组，p是指向一维数组的指针
   }
   p++;//将一维数组开始的指针偏移p代表的是二维数组里面的指针
}
//第二种定义格式
int arr1[4]={1,4,76,43};
int arr2[5] = {23, 4521, 1441, 131431, 42141};
int arr3[2]={2141123,5213412};
int* arr0[3] = {arr1, arr2, arr3};
int len1=sizeof(arr1)/sizeof(int);
int len2=sizeof(arr2)/sizeof(int);
int len3=sizeof(arr3)/sizeof(int);
int len0[3] = {len1, len2, len3};
for (int  i = 0; i < 3; i++)
{
    // int (*p1)[len0[i]] = (int(*)[len0[i]]) arr0[i];//VLA类型指针p1指向
    // for (int  j = 0; j < len0[i]; j++)
    // {
        
    //     printf("%d\t", (*p1)[j]);
    // }
   
    // printf("\n");
    //算法优化
    int *sub_arr = arr0[i];  // 直接获取子数组首地址
    for (int j = 0; j < len0[i]; j++) {
        printf("%d\t", sub_arr[j]);  // 直接访问
    }
    printf("\n");
    // 数组指针和指针数组
    // 数组指针--指向数组的指针
    // 例如int*p =arr[3];
    //作用：方便操作数组中的数据
    // int(*p)[5]=&arr;//p是指向一维数组的指针

    // 指针数组
    // 用来存放指针的数组
    // 作用：用来存放指针
    // 例如：int*p[5]这个数组里面存着int类型的指针
}

return 0;
}