#include <stdio.h>
int main()
{
    int *method();
    void swap1(void *p1, void *p2, int len);
    //尽量不要使用
    // 无意义的操作
    // 指针跟整数进行乘除操作--指针指向不明
    // 指针与指针之间进行加乘除操作可以知道之加有几个步长
    // 野指针--指针指向的空间未分配
    int a = 10;
    int *p = &a;
    printf("%p\n", p);
    printf("%d\n", *p);
    int *p1 = p + 10; // 指针指向未分配的地址--游戏外挂就是通过这个原理来实现的
    // 游戏运行后就会占用一定的内存空间
    // 更改金币内存空间会发生变化重复三四次就可以找到那个内存空间是关于金币的了
    // 只可以修改单机游戏
    printf("%p\n", p1);
    printf("%d\n", *p1);

    // 悬空指针--指针指向的空已经分配，但是被释放了
    int *p2 = method();
    printf("delay_ms\n");
    printf("delay_ms\n");
    printf("delay_ms\n");
    printf("delay_ms\n");
    printf("%p\n", p2);
    printf("%d\n", *p2);
    //void类型的指针没有办法进行计算--但是可以接受任意地址
    int b = 100;
    short c = 10;
    int *p3 = &b;
    short *p4 = &c;
    printf("%p\n", p3);
    printf("%d\n", *p3);
    printf("%p\n", p4);
    printf("%d\n", *p4);
    //不同类型的指针之间是不可以相互赋值的
    //void类型的指针打破上面的概念
    int d = 100;
    int e = 200;
    swap1(&d, &e, 4);
    printf("d=%d,e=%d\n", d, e);
    long long  d1 = 50;
    long long  e1 = 20;
    swap1(&d1, &e1, 8);
    printf("d1=%lld,e1=%lld\n", d1, e1);
    

    return 0;
}
int* method()
{
    int num = 100;
    int *p = &num;
    return p;
}
void swap(int* num1,int* num2)//缺点只可以传int类型的数据
{
    int temp=*num1;
   *num1=*num2;
   *num2 = temp;
}
void swap1(void* p1,void* p2,int len)//4
{
    
    char *pc1 = p1;
    char *pc2 = p2;
    char temp = 0;
    //以字节为单位，一个字节一个字节的进行交换
    for (int  i = 0; i < len; i++)
    {
       temp=*pc1;
       *pc1=*pc2;
       *pc2 = temp;
       pc1++;//向右移动一个字节
       pc2++;
    }
    

}