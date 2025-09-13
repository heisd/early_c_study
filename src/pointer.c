#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//指针--变量里面记录的内存地址//占用内存大小为8个字节（64位）
int main ()
{
    void swap(int num1, int num2);
    void swap1(int *p1, int *p2);
    int *method();
    void get_max_and_min(int arr[], int len, int *max, int *min);
    int remain(int num1, int num2, int *num);
    // 数据类型 *变量名//*是指针变量的标志
    // 变量是int类型指针也要是int类型
    // 例如
    // int a=10;
    // int*p=&a;

    //指针的作用
    //查询变量中的数据
    int a=10;//假
    int* p = &a;
    printf("%d\n", *p);
    // 指针p记录的内存地址0x0011通过0x0011指向了变量a
    //*解引用运算符--通过内存地址获取数据的意思
    // 注意int* p（标记）和*p（通过内存地址获取数据）是不一样的意思
    //储存*p=200;此时变量a中的值就被修改成200
    *p = 200;
    printf("%d\n", *p);
    char c = 'a';
    char* d = &c;
    printf("%zu\n", sizeof(c));
    printf("%zu\n", sizeof(d));
    long long n = 100;
    long long* p2 = &n;
      printf("%zu\n", sizeof(n));
    printf("%zu\n", sizeof(p2));
//指针变量不带*与变量类型没有关系
//不可以把一个数值赋值给指针变量 

//指针可以让我们操作变量更加灵活
//可以操作其他函数中的变量
    int e = 10;
    int f = 20;
    printf("调用前%d,%d\n", e, f);
    swap(e, f);//仅仅把e和f的值传递过去
   printf("调用后%d,%d\n", e, f);//这时我们发现调用前后数据没有发生变化
   swap1(&e, &f);
   printf("调用后%d,%d\n", e, f);
   //指针的作用1细节
   //函数中的变量是有生命周期的
   //当一个函数结束后，变量就会被回收，防止被回收可以加上static关键字
   int* p3 = method();
   printf("%d\n", *p3);//不能被打印--method变量结束后里面的变量会全部消失
   // 利用指针函数可以返回多个值
  int  arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
  int len = sizeof(arr) / sizeof(int);
  int max = arr[0];
  int min = arr[0];
  int *p4 = &max;
  int *p5 = &min;
  get_max_and_min(arr, len, &max, &min);
  printf("数组的最大值为:%d最小值为:%d\n", max, min);//等于你去别人的家里了然后打扮一番然后再回家
  // 可以把函数的结果和计算状态分开
  int g = 10;
  int h = 3;
  int res=0;
  int flag = remain(g, h, &res);
  if (!flag)
  {
      printf("获取到的余数为:%d\n",res);
  }
  
  // 可以更方便的操作数组和函数--指针高级
//指针的计算
//指针的类型是获取字节的个数
  int j=10;//假设这个地址是0x01
  int *p7 = &j;
  printf("%p\n", p7);
//   p + 1;//指向0x05的位置--指针加一相当于这个指针移动一次（与指针的数据类型有关）走了多少字节
  //不同类型步长不一样
  //加法：往后移动n步p+n
  //减法：往前移动n步p+n
printf("%p\n", p7+1);
printf("%p\n", p7+2);
printf("%p\n", p7-1);
printf("%p\n", p7-2);
//有意义的操作
//指针跟整数进行加减的
//指针与指针之间进行减操作可以知道之加有几个步长
//前提条件--内存是连续的
//数组！--内存空间连续
int arr1[] = {1, 4, 6, 9, 10, 45, 68};
int *p8 = &arr1[5];
int *p9 = &arr1[0];
printf("%d\n", *p8);
printf("%d\n", *(p8+1));
printf("%d\n", *(p8-1));
printf("%p\n", p8-p9);//得到的是两个指针之间的步长--步长*4-字节数
//无意义的操作
//指针跟整数进行乘除操作--指针指向不明
//指针与指针之间进行加乘除操作可以知道之加有几个步长
//野指针--指针指向的空间未分配



//悬空指针--指针指向的空已经分配，但是被释放了

return 0;
}
void swap(int num1,int num2)
{
    //仅仅交换的是num1和num2里面的值
    //等价于外面的函数是复印件，e和f是原来的件，复印件的值改变不影响原件 
    int temp = num1;

    num1 = num2;
    num2 = temp;

}
void swap1(int* p1,int* p2)//把两个变量的地址传递过去了--*p1是指向e的*p2是指向f的
{
    //仅仅交换的是num1和num2里面的值
    //等价于外面的函数是复印件，e和f是原来的件，复印件的值改变不影响原件
    int temp = *p1;

    *p1 = *p2;
    *p2 = temp;

}
//变量是躯壳，指针是灵魂，让灵魂出窍在附属在别人身上就让两个人对调了
int* method()
{
   static int i = 10;//延长变量的生命周期！
    return &i;
}
void get_max_and_min(int arr[],int len,int* max,int* min)
{
  *max = arr[0];
    for (int  i = 1; i < len; i++)
    {
       if (*max<arr[i])
       {
           *max = arr[i];
       }
       
    }
  *min = arr[0];
    for (int  i = 1; i < len; i++)
    {
       if (*min >arr[i])
       {
           *min  = arr[i];
       }
       
    }
    // int res[] = {max, min};
    // return res;//这样写也可以，但是会带来一些误解--因为开发者不知道0索引是最大还是最小

}
//这个函数的返回值不代表结果了代表计算的状态0正常状态-1异常状态
int remain(int num1,int num2,int *num)
{
    if (num2==0)
    {
          return -1;
    }
    
    *num= num1 % num2;

    return 0;
}