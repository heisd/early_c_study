#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{

    int binarysearch(int arr[], int len, int num);
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int len = sizeof(arr) / sizeof(int);
    int num = 8;
    int index =  binarysearch(arr, len, num);
printf("这个数字在第%d位\n", index);
    return 0;
}
int binarysearch(int arr[],int len ,int num)
{
//确定查找的范围
int max=len-1;
int min=0;//变量一定要赋有初始值！不要是0就不赋值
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

