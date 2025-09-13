#include <stdio.h>
#include <string.h>
int main()
{
char input_keyboard[100];
int A_num=0;
int a_num=0;
int num_1 = 0;
printf("请你输入一个值：");
scanf("%s", input_keyboard);
int len = strlen(input_keyboard);
for (int i = 0; i < len; i++)
{
 char bit=input_keyboard[i];
//  printf("%d\n", bit);
if (bit>96&&bit<123)
{
    a_num++;
}
else if (bit>40&&bit<91)
{
    A_num++;
}
else 
{
    num_1++;
}
}
printf("%d\n",a_num);
printf("%d\n",A_num);
printf("%d\n",num_1);


return 0;
}