#include <stdio.h>
int main()
{
int flag = 0;
for (int i = 1; i <=2025; i++)
{

    if (i/3==0||i/8==0||i/38==0)
    {
        flag++;
    }
    
}
printf("%d\n", flag);
}