#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//选择排序--从0索引开启，拿着每一个索引上的元素和后面的元素比较，小的放在前面，大的放在后面

int main()
{

      int arr[] = {4, 8, 3, 7, 9};
    int len = sizeof(arr) / sizeof(int);
for (int i = 0; i < len-1 ; i++)
{
     
    for (int j = i+1; j < len-1; j++)//选择排序一轮少比一次
    {
          //j表示i索引之后的索引

        if (arr[i]>arr[j])
        {
            int temp = arr[i];
            arr[i]= arr[j];
            arr[j] =temp;
        }
        
    }
    
}
for (int  k = 0; k < len; k++)
{
    printf("%d\n", arr[k]);
}


    return 0;
}