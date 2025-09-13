#include <stdio.h>
int main()
{

    char arr[5][100] = {"li","zhang","liu","wang","sun"};
 
    for (int i = 0; i < 5; i++)
    {
        char *p = arr[i];
        printf("%s\n", p);
    }

    
   

    return 0;
}