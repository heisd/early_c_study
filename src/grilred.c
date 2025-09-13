#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void change(int n);//递归思路
int main()
{
    int len;
    int B;
    int arr[len];
    printf("口红一共有：");
    scanf("%d",len);
    printf("输入唇膏的色号：");
    scanf("%d",B);
    for (int i = 0; i < len; i++)
    {
        scanf("%d", arr[i]);//输入每一个口红的色号
        change(arr[i]);//没有符号的二进制数的异或运算等于两个数值相加

    }
    
  
  

    return 0;
}
void change(int n)
{
if (n==0)
{
    return;
}
change(n / 2);
printf("%d", n % 2);
}