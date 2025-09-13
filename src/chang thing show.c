#include <stdio.h>
int main()
{
    int a =10;
     printf("a的值为%d\n",a);
    int b =20;
    int c =a+b;
    printf("c的值为%d\n",c);
    int money = 100;
    money = money+2;
    printf("%d\n", money);
    int d = 10;
    printf("%d\n", d);
    d = 20;
    printf("%d\n", d);
    int e = 20, f = 30, g = 40;
    printf("%d\n%d\n%d\n", e,f, g);
    int h = 0b10;//二进制的书写
    int j = 017;//八进制的书写
    int k = 0x12;//十六进制的书写
     printf("%d\n%d\n%d\n", h,j, k);
     return 0;
}