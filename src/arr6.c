#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//分块查找--分块查找块之间有顺序
//前一块的最大数据，小于后一块中的所有数据
//一般是总个数的开根号个数
//先确定要查找的数据在哪一块，然后在块内查找

//每一个块之间有三个变量，
//int max//块的最大值
//int startindex//起始索引
//int endindex//结束索引
//这三块可以通过索引表--一个格子里有这三个值

//如果数值小的块在中间也是可以使用的
//但是注意块与块不可以有交集

//对于边查找边添加的--//哈希查找？
//链表？

//排序算法
//统一按照从小到大的顺序进行排列

//冒泡排序--相邻的数两两比较，小的放在前面，大的放在后面

int main()
{
    int arr[] = {4, 8, 3, 7, 9};
    int i = 0;
 
    int len = sizeof(arr) / sizeof(int);
    for ( int j= 0; j < len-1; j++)//避免变量冲突而导致提前退出
    {
        for ( i=0; i < len-1; i++)
    {
     if (arr[i]>arr[i+1])
     {
         int temp = arr[i];//相当于存了一个备份
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
     } 
     
    }
    }
    for (int k= 0; k < len; k++)
    {
        printf("%d\n", arr[k]);
    }
    
    
    
}
