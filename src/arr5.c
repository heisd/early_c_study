#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//插值查找--数组分布比较均匀
int main()
{
    int insert(int arr[], int len, int num);

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int len = sizeof(arr) / sizeof(int);
    int num = 8;
    int index =  insert(arr, len, num);
printf("这个数字在第%d位\n", index);
    return 0;
}
int insert(int arr[],int len,int num)
{

    int max = len - 1;
    int min = 0;

 while (min<=max)//只里面的min和max都是边界
{
 int mid = min + (num - min) / (arr[len] - arr[0]) * (max - min);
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