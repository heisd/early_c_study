#include <stdio.h>
int main()
{
    int a;
    printf("请你输入一个数值%d",a);
    scanf("%d",&a);//键盘录入变量前面加一个&！
    printf("变量a的值为%d\n",a);

    return 0;
}