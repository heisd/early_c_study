#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(100);
    for (int  i = 0; i < 10; i++)
    {
       int num=rand();
        printf("%d\n", num);
    }
    //随机数字的小弊端
    //种子不变随机数的结果是固定的
    //解决思路让种子不固定（用变化的数字来当种子）：用时间来当函数time(NULL)
    srand(time(NULL));
    int num2 = rand();//最大值7fff（0~32767）
    printf("%d\n", num2);
    // 随机数范围没有办法解决（1~100）
    //int num = rand()%（max+1-min）+min;max是最大数，min是最小数
//practice计算12~87之间的随机数
    srand(time(NULL));
    for (int i1 = 0; i1 < 10;i1++)
    {
        int num3 = rand() % 76 + 12;
    printf("%d\n", num3);
    }
    //17~39(不包含39)int num = rand()%（max-min）+min；
    srand(time(NULL));
    for (int i2 = 0; i2 < 10;i2++)
    {
        int num3 = rand() % 22 + 17;
    printf("%d\n", num3);
    }
//猜数字小游戏goto实现
    int num5;
    srand(time(NULL));
    int num4 = rand() % 100 + 1;
    a:
    printf("请你输入一个数字");
    scanf("%d", &num5);
    if (num5>num4)
    {
        printf("你输入的过大了");
        goto a;
    }
    else if (num5<num4)
    {
           printf("你输入的过小了");
           goto a;
    }
    else 
    {
 
        printf("你输入的正确了");
    }
 //通过while去实现
    int num7;
    srand(time(NULL));
    int num6 = rand() % 100 + 1;
 while(1)
    {printf("请你输入一个数字");
    scanf("%d", &num7);
    if (num7>num6)
    {
        printf("你输入的过大了");
    }
    else if (num7<num6)
    {
           printf("你输入的过小了");      
    }
    else 
    {
 
        printf("你输入的正确了");
        break;
    }

}

    
    
    return 0;

}


