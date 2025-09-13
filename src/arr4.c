#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//顺序循环
int main()
{
    int order(int arr[], int len, int num);

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int len = sizeof(arr) / sizeof(int);
    int num = 8;
    int index =  order(arr, len, num);
printf("这个数字在第%d位\n", index);
    return 0;
}
int order(int arr[],int len,int num)
{
for (int  i = 0; i < len; i++)
{
    if (num==arr[i])
    {
        return i;
    }
   
}
return -1;
}