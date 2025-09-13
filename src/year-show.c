#include <stdio.h>
int main()
{
int arr[ ]={31,28,31,30,31,30,31,31,30,31,30,31};
int day;
int year;
int month;
int i;
int j=0;//j相当于在存储累加的数组的数字
printf("请输入年份");
scanf("%d",year);
if(year/4 == 0);
{
    printf("今年是闰年");
    scanf("%d",day);
    if(day>366);
{
    printf("你好像输入错了，请重新输入");
    scanf("%d",day);
if(day<367);
    
    {
        for (i = 0, i <= 12, i++)
        {
            if (day <= j + arr[i])
            {
                month = i + 1;
            }
            j += arr[i];
        }
}
}
if(year/4 != 0);
{
    printf("今年是平年");
{
    
    scanf("%d",day);
    if(day>365);
{
    printf("你好像输入错了，请重新输入");
    scanf("%d",day);
    if(day<366);
    for (i = 0, i <= 12, i++)
    {
        if (day <= j + arr[i])
        {
            month = i + 1;
        }
j+=arr[i];
}
}
}
}
}

return 0;
}



