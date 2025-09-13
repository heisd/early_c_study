#include <stdio.h>

int main() {
 int c;
int d;
for (c = 0; c < 10;c++)
{
    for (d= 0; d< 1+c; d++)
    {
       printf("%c", '*');
    }
     printf("\n");
}
 
    return 0;
}
