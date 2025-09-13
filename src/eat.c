#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
int num;
srand(time(NULL));
num = rand() % 100 + 1;
if (num%2==0)
{
    printf("你可以去吃饭了");
}
else
{
    printf("在学十分钟再来运行一次吧");
}

return 0;
}