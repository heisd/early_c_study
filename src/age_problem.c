#include <stdio.h>
int main()
{

    int d_a;//女儿的年龄
    int f_a = 50; // 因为父亲只可以有一个我们给他只可以写成变量
    int a_a = 100;
    int g_n;//按照常理父亲最少比女儿大20岁，而且考虑到生育能力一般不会比女儿大四十岁,根据这一点我们可以判断父亲应该有2~5个女儿，
    int g_a;
    g_a=a_a-f_a;
    printf("请你输入女孩的个数,从2~5之中选择一个数字:");
    scanf("%d", &g_n);
    switch (g_n)
    {
    case 2:
        d_a=g_a/2;
        printf("女孩的年龄是%d\n", d_a);
        break;
      case 3:
        d_a=g_a/3;
        printf("女孩的年龄是%d\n", d_a);
        break;
        case 4:
        d_a=g_a/4;
        printf("女孩的年龄是%d\n", d_a);
        break;
             case 5:
        d_a=g_a/5;
        printf("女孩的年龄是%d\n", d_a);
        break;//这里我们没有办法得出具体的误差分析，因为题干中并没有给我们提供女孩子之间的年龄误差有多少
    default:
    printf("error");
        break;
    }
}