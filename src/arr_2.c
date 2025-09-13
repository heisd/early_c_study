#include <stdio.h>
#include <stdlib.h>
#include <time.h>


  int main()
{
     int order(int arr[], int len, int num);
     int binarysearch(int arr[], int len, int num);
     // 随机位置
     int arr[] = {1, 2, 3, 4, 5};
     int arr_rand[5];
     int num;
     int bit;
     // //利用副本数组来保存数据
     //     int temp[5];
     //     for (int i = 0; i < 5; i++)
     //     {
     //         temp[i] = arr[i];
     //     }

     srand(time(NULL));
     for (int i = 0; i < 5; i++)
     {
         // num = arr[i];
         bit = rand() % (5 - i);

         arr_rand[i] = arr[bit];
         arr[bit] = arr[4 - i]; // 这一步为啥能避免重复呀？
         printf("%d\n", arr_rand[i]);
     }
    //基本查找--顺序查找
    int num2=12;
    int arr1[] = {12, 45, 66, 78, 93, 64};
    int len = sizeof(arr1) / sizeof(int);
    int bit2;
    bit2 = order(arr1, len, num2);
    printf("%d\n",bit2);
//二分查找--前提是数据是有序的
int arr2[8]={1,2,3,4,5,6,7,8};
int num3=8;
int len1 = sizeof(arr2) / sizeof(int);
int index = len1 / 2;



return 0;
}

//顺序查找
int order(int arr[],int len,int num)
{
for (int  i = 0; i < len; i++)
{
    if(num == arr[i])
    {
        return i;
    }
    else
    {
        return -1;
    }
}



}
//作用利用二分法实现查找函数
//return index--找到了
//return -1--没有找到
int binarysearch(int arr[],int len ,int num)
{
//确定查找的范围
int max=len-1;
int min;
//利用循环不断进行查找
while (min<=max)//只里面的min和max都是边界
{
    int mid = (min + max) / 2;
    //进行比较
    if (num>arr[mid])
    {
        min = mid + 1;
    }
    else if (num<arr[mid])
    {
        max = mid -1;
    }
    else
    {
         return mid;
    }
    
}
//如果min大于max，表示数据不存在，就返回负一
return -1;
}
//防止数据溢出


