#include <stdio.h>
int main()
{
    char right_name[100]= "yannianyishou";
    char right_password[100]="123456789";
    char input_name[100];
    char input_password[100];
    printf("请你输入一个用户名：");
    scanf("%s", input_name);
    printf("请你输入密码：");
    scanf("%s", input_password);
    for (int  i = 0; i < 2; i++)
    {
        if (input_name==right_name&&input_password==right_password)
        {
            printf("成功登录");
            break;
        }
        else
        {
            printf("再试一次吧\n");
            printf("请你输入一个用户名：");
            scanf("%s", input_name);
            printf("请你输入密码：");
            scanf("%s", input_password);
        }
        
    }
    printf("给你一个提示");

    return 0;
}