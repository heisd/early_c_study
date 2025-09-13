#include <stdio.h>

int main() {
   int keyboard1;
    int keyboard2;
    int sum2=0;
printf("请你输入两个数字：");
scanf("%d,%d", &keyboard1,&keyboard2);
if (keyboard2>keyboard1)
{
    for (keyboard1; keyboard1 <= keyboard2;keyboard1++)
    {
        if ((keyboard1%6==0)&&(keyboard1%8==0))
        {
            sum2++;
        }
        
    }
    printf("一共有：%d", sum2);
}
else
{
    for (keyboard2; keyboard2 <= keyboard1;keyboard2++)
    {
        if ((keyboard2%6==0)&&(keyboard2%8==0))
        {
            sum2++;
        }
        
    }
    printf("一共有：%d", sum2);
}
}