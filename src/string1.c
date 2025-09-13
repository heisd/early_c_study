#include <stdio.h>
int main()
{
    char str[100];//创建字符数组
    printf("请你输入一个字符串：\n");
    scanf("%s",str);
    printf("接受到的字符串为：%s\n", str);
    //小细节这样是不可以的，因为值不可以被更改
//   char *str=NULL;
//     printf("请你输入一个字符串：\n");
//     scanf("%s",str);
//     printf("接受到的字符串为：%s\n", str);

// for (int i = 0; i < 100; i++)
// {
//     char str1 = str[i];
//     printf("%c\n", str1);
// }
//使用for循环事不可以的
//这里我们使用while--因为知道结束标记是\0
    char *p = str;
    while (1)
    {
        char c = *p;
        if (c=='\0')
        {
            break;
        }
        printf("%c\n", c);
        p++;
    }


    return 0;
}