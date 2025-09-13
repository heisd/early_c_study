#include <stdio.h>
int main()
{
//流程控制语句
//顺序结构从上往下(默认的程序结构)
//分支结构(if和Switch)
//if practice
double temperture=39.0;

if(temperture>38.0)
{
    printf("你好像发烧了\n");
}
//游戏回血
int blood = 200;
int damage = 80;
int restore = 100;
blood -= damage;
blood += restore;
if(blood>200)
{
    blood = 200;
    
}
printf("%d\n", blood);
//if小括号中非0直接执行，0的话就不执行

if(1)
{
    printf("你好像发烧了\n");
}
if(0)
{
    printf("你好像发烧了\n");
}
//if大括号不写的话就是下一句就是if中的语句 
//practice
int worm;
printf("苹果里面虫子的数量：");
scanf("%d", & worm);
if(worm>=1)
{
    printf("小明把苹果丢了\n");
}
//if else
int satisfy;
printf("姑娘对小伙子是否满意：(满意输入1,不满意输入0)");
scanf("%d", &satisfy);
if (satisfy)
{
    printf("我对你很满意\n");
}
else
{
    printf("我对你不满意\n");
}
//practice
int good_sense;
printf("请输入对我的好感度：");
scanf("%d", &good_sense);
if (good_sense>=60)
{
    printf("我喜欢你\n"); 
}
else
{
    printf("我们还是做朋友吧\n");
}
int movie_line1;
int movie_line2;
int movie_row1;
int movie_row2;
printf("请你输入第一个张票的行数和列数");
scanf("%d,%d", &movie_line1, &movie_row1);
printf("请你输入第二个张票的行数和列数");
scanf("%d,%d", &movie_line2, &movie_row2);
if ((movie_line1==movie_line2)&&((movie_row1=movie_row2+1)||(movie_row1=movie_row2-1)))
{
    printf("我会开心的看电影\n");
}
else
{
    printf("我会开心的打游戏\n");
}
int money;
printf("请输入你要充的钱：");
scanf("%d", &money);
if (money>=1&&money<=99)
{
    printf("你是VIP1\n");
}
else if(money>=100&&money<=499)
{
     printf("你是VIP2\n");
}
else if(money>=500&&money<=999)
{
     printf("你是VIP3\n");
}
else if(money>=1000&&money<=1999)
{
     printf("你是VIP4\n");
}
else if(money>=2000)
{
     printf("顶级vip5\n");
}
else
{
    printf("豹子头林冲\n");
}
int mark;
printf("请输入你的成绩：");
scanf("%d", &mark);
if (mark>=85&&mark<=100)
{
    printf("你取得了A\n");
}
else if(mark>=70&&mark<=84)
{
    printf("你取得了B\n");
}
else if(mark>=60&&mark<=69)
{
    printf("你取得了C\n");
}
else
{
    printf("你取得了D\n");
}
//switch
int day;
printf("今天是星期几：");
scanf("%d", &day);
switch (day)
{
case 1:
    printf("玩王者荣耀\n");
    break;
case 2:
    printf("玩和平精英\n");
    break;
case 3:
    printf("玩金铲铲\n");
    break;
case 4:
    printf("玩斗地主\n");
    break;
case 5:
    printf("玩英雄联盟\n");
    break;
case 6:
    printf("玩永劫无间\n");
    break;
case 7:
    printf("睡觉\n");
     break;
default:
    printf("eroor\n");
    break;
}
int week;
printf("今天是星期几：");
scanf("%d", &week);
switch (week)//小括号里只能是整形|字符
{
case 1:
    printf("跑步\n");
    break;
case 2:
    printf("游泳\n");
    break;
case 3:
    printf("慢走\n");
    //break;case穿透：如果将这个break给注销掉，那么程序会运行下一条代码，直到break返回
case 4:
    printf("动感单车\n");
    break;
case 5:
    printf("拳击\n");
    break;
case 6:
    printf("爬山\n");
    break;
case 7:
    printf("好好吃饭\n");
     break;
default:
    printf("eroor\n");
    break;
}
//case
//case值只能是常量，case不允许重复；break跳出switch语句；default都不满足就出现default的值
int month;
printf("这个月是第几个月：");
scanf("%d", &month);
switch (month)//小括号里只能是整形|字符
{
case 1:
    printf("冬季\n");
    break;
case 2:
    printf("冬季\n");
    break;
case 3:
    printf("春季\n");
    //break;case穿透：如果将这个break给注销掉，那么程序会运行下一条代码，直到break返回
case 4:
    printf("春季\n");
    break;
case 5:
    printf("春季\n");
    break;
case 6:
    printf("夏季\n");
    break;
case 7:
    printf("夏季\n");
     break;
case 8:
    printf("夏季\n");
     break; 
case 9:
    printf("秋季\n");
     break;  
case 10:
    printf("秋季\n");
     break;
case 11:
    printf("秋季\n");
     break;
case 12:
    printf("冬季\n");
     break;
default:
    printf("eroor\n");
    break;
}
int key;
printf("请按下一个按键：");
scanf("%d", &key);
switch (key)
{
case 1:
    printf("使用机票查询\n");
    break;
case 2:
    printf("使用机票预定\n");
    break;
case 3:
    printf("使用机票改签\n");
    break;
default:
    printf("退出该服务\n");
    break;
}
//循环结构
int i6;
for ( i6 = 0; i6 < 5; i6++)
{
    printf("我的名字是阿延哥哥\n");
}
int i7;
for ( i7 = 0; i7 < 10; i7++)
{
    printf("我们结拜为兄弟吧\n");
}
//practice
int i8;
for (i8 = 1; i8 <= 5; i8++)
{
    printf("%d\n", i8);
}
int i9;
for (i9 = 5; i9 >= 1; i9--)
{
    printf("%d\n", i9);
}
//累加思想
int i10;
int summation=0;
for (i10 = 1; i10 <= 5; i10++)
{
    summation = summation + i10;
    printf("%d\n", summation);
}
//变量的生命周期（只在所属的大括号里）
/*
if (1)
{
    int a;
}
printf("%d\n",a);//变量a将找不到，这就叫变量的生命周期
*/
//从下面例子中也可以看出来
if (1)
{
    int a = 10;
    printf("%d\n",a);
}
int a = 20;
printf("%d\n",a);
//在这个也能看出来，这个相当于每一次重新定义一个summation
//每次循环是一个全新的变量，将变量定义在里面
int i11;
for (i11 = 1; i11 <= 5; i11++)
{
    int summation=0;
    summation = summation + i11;
    printf("%d\n", summation);
}
int i12;
int sum=0;
for (i12 = 0; i12 <= 100;i12=i12+2)
{
    sum = sum + i12;
}
printf("1-100之间所有的偶数和为:%d\n", sum);
int i13;
int sum1=0;
for (i13 = 0; i13 <= 100;i13++)
{
    if (i13%2 == 1)
    {
       sum1 = sum1 + i13;
    }
}
printf("1-100之间所有的奇数和为:%d\n", sum1);
int keyboard1;
int keyboard2;
int sum2=0;
printf("请你输入两个数字：");
scanf("%d,%d", &keyboard1,&keyboard2);
if (keyboard2>keyboard1)
{
    for (keyboard1; keyboard1 <= keyboard2;keyboard1++)
    {
        if ((keyboard1%6==0)&&(keyboard1%8==0))
        {
            sum2++;
        }
        
    }
    printf("一共有：%d\n", sum2);
}
else
{
    for (keyboard2; keyboard2 <= keyboard1;keyboard2++)
    {
        if ((keyboard2%6==0)&&(keyboard2%8==0))
        {
            sum2++;
        }
        
    }
    printf("一共有：%d\n", sum2);
}
//while 
int i14=0;
while(i14<3)
{
    printf("我是阿延geigei");
    i14++;
}
//while和for的区别
//变量的存在范围；
//while适用于只知道循环的结束条件。for使用于循环的次数,while读取文本里的数据
//键盘输入一个输看是不是2的幂次方=利用循环不断地除于2最后会不会得到1
int i15;
printf("请你输入一个整数：");
scanf("%d", &i15);
while (i15>1&&i15%2==0)
{
    i15=i15 / 2;
}
if(i15==1)
{
    printf("yes");
}
else
{
    printf("no");
}
//判断打印一张纸折叠多少次才能折成珠穆朗玛峰的高度
int thickness = 0.1;
int peak = 8844430;
int n1;
while(thickness<=peak)
{
    peak = peak * 2;
    n1++;
}
printf("折叠%d次", n1);
//将一个整数进行反转；(拆分之后进行运算）
int num2=123;
int num3;
int ge;
int shi;
int bai;

while(num2 !=0)
{
    ge = num2 % 10;
    num2 = num2 / 10;
    shi = num2 % 10;
    num2 = num2 / 10;
    bai = num2 % 10;
    num2 = num2 / 10;
    num3 = ge * 100 + shi * 10 + bai;
   
}
 printf("%d\n", num3);
 //计算一个数字的算数平方根
 int x;
 int res=0;
 printf("请你输入一个整数：");
 scanf("%d", &x);
 while (x >= res * res)
 {
     res ++;
 }
 res--;
 printf("%d\n", res);
//用do while循环写
 int x1;
 int res1=0;
 printf("请你输入一个整数：");
 scanf("%d", &x);

 do
 {
     res1 ++;
 }while (x1 >= res1 * res1)
 printf("%d\n", res1-1);
 //判断是否为回文数
 int num4;
 int ge1;
int shi1;
int bai1;
printf("请你输入一个三位数：");
scanf("%d", &num4);
int num5=num4;
while(num4 !=0)
{
    ge1 = num4 % 10;
    num4 = num4 / 10;
    shi1 = num4 % 10;
    num4 = num4 / 10;
    bai1 = num4 % 10;
    num4 = num4 / 10;
    if (num5 == ge1* 100 + shi1 * 10 + bai1;)
    {
        printf("这个数是回文数");
        break;
    }
    else
    {
        printf("这个数b不是回文数");
        break;
    }
   
}
//不用除于符号来实现除法运算
int num6;
int num7;
int num8;
printf("请输入一个被除数：");
scanf("%d", &num6);
printf("请输入一个除数：");
scanf("%d", &num7);
while (num6>num7)
{
    num6 = num6 - num7;
    num8++
}
printf("这商为：%d\n",num8);
printf("这余数为：%d\n",num6);
// 无限循环,下面不能写其它代码了
// for(; ;)
/*
for (;;)
{
    printf("我的名字是阿延哥哥");
}
//while(1)
while (1)
{
    printf("我的名字是阿延哥哥");
}
*/
// 跳转控制语句
// break
//exemplify实际只有运行了15次
int i16;
for ( i16 = 0; i16 < 100;i16++)
{
if (i16==15)
{
    printf("%d", i16);
    break;
}
}
//在0-100之间找第一个既能被五整除也能被三整除的数
int i17;
for ( i17 = 0; i17 <=100; i17++)
{
    if (i17%5==0&&i17%3==0&&i17!=0)
    {
        printf("从0到100中第一个同时被3和5整除的数是%d", i17);
        break;
    }
    
}
//吃包子continue的使用
int baozi;
for ( baozi= 0; baozi <=5; baozi++)
{
    if (baozi==3)
    {
        printf("这个包子里有虫子不吃了\n");
        continue;
    }
    printf("这个包子好好吃呀\n");
}
//循环嵌套（先确定内循环做了什么事情，然后再确定外循环）
//打印一个三行五列的*阵
int a;
int b;
for (a = 0; a < 3;a++)
{
    for (b= 0; b< 5; b++)
    {
        printf("%c", '*');
    }
     printf("\n");
}
//打印一个5行五列的三角型
int c;
int d;
for (c = 0; c < 5;c++)
{
    for (d= 0; d< 5-c; d++)
    {
       printf("%c", '*');
    }
     printf("\n");
}
//打印上一个三角形倒过来
int c3;
int d1;
for (c3 = 0; c3 < 5;c3++)
{
    for (d1= 0; d1<1+c1; d1++)
    {
       printf("%c", '*');
    }
     printf("\n");
}
//打印九九乘法表(类似于上一个)
int num11;
int num12;
for (num11 = 1; num11 <= 9; num11++)
{
    for ( num12 = 1; num12<= num11; num12++)
    {
        printf("%d*%d=%d\t", num12, num11, num11 * num12);
    }
    printf("\n");
}
// /t的使用补空格补成8的倍数（制表符的应用）
//abc补5个，zhangsan补8个，张补6个
//作用打印表格的时候可以对齐
printf("name\t\tage\tgender\thobby\n");
printf("zhangsan\t\t男\t篮球\n");
//给定整数，获取所有小于等于整数的质数的数量
int num14;//只有这两个的是因为没有做好消除循环的标记
int i18;
int j;
int sum3=0;
printf("请你输入一个整数：");
scanf("%d", &num14);
//确定一个数字是不是质数（只有1和它本身能整除）
for (j = 2; j < num14;j++)
    {
    int sum1=0;
        for (i18 = 2; i18 < j; i18++)
    {
    if (j % i18 == 0)
    {
            sum1++;
    }
    }
    if (sum1==0)
    {
    printf("是一个质数:%d", j);

    sum2++;
    }
    }    
printf("比输入的数小于质数总共有%d个", sum2);
long long res3;
int i19;
int res2
for (i19 = 1; i19 <=10; i19++)
{
    res2 = i19 ^ i19;
    res3 = res2 + 0;
}
printf("最终的数值为%d", res3);


    int i20 = 1;
    
    int num20;
    long long sum20=0;
    for (i; i <=10;i++)
    {
        long long j2 = 1;//每次循环都要归1!
        for (int k = 1; k <= i; k++) // 让变量i自乘i次就是次方数的意思
        {
            j2 *= i20;
        }
        sum20 += j2;
    }
printf("结果为：%lld", sum);
//在0到1000中，符合要求的数字：每一位数字之和是十五
int i21;
int j3;//存储个位
int j4;//存储十位
int j5;//存储百位

for (i21 = 0 ; i21 < 1000;i21++)
{
int panduan=0;//存储数据范围
    if (i21>10&&i21<100)
{
    panduan = 1;
}
else if(i21>100&&i21<1000)
{
    panduan = 2;
}

    switch (panduan)
{
case 1:
    j3 = i21 % 10;
    j4 = i21 / 10;
    if (j3+j4==15)
    {
        printf("%d\n", i21);
    }
    break;
case 2:
    j3 = i21 % 10;
    j4 = i21 /10%10;
    j5 = i21 / 100;
    if (j3+j4+j5==15)
    {
        printf("%d\n", i21);
    }
    break;
default:
    break;
}
}
//break跳出的范围(内循环)
for (int i23 = 0; i23 < count; i23++)
{
    for ( int i22 = 0; i22 < count; i22++)
{
    printf("内循环执行\n");
    break;
}
printf("内循环结束\n");
}
printf("外循环结束\n");
//go to可以跳到任何地方：标号
for (int i23 = 0; i23 < count; i23++)
{
    for ( int i22 = 0; i22 < count; i22++)
{
    printf("内循环执行\n");
    goto a;
}
printf("内循环结束\n");
}
a:
    printf("外循环结束\n");

    return 0;
}