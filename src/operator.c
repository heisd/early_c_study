#include <stdio.h>
int main()
{
//+加-减*乘/除%取余
printf("%d\n",3+2);
printf("%d\n",3-2);
printf("%d\n",3*2);
printf("%d\n",3/2);//舍去小数部分
//因为double类型的范围大，后面的2隐式变成double
printf("%.1f\n", (double)(3) / 2);//类型不匹配：printf 的 %f 需要 double 类型，但传递的是 int，导致未定义行为,小数的情况
printf("%d\n",10/2);
printf("%.2f\n",1.25+1.35);
printf("%.2f\n",1.25-1.35);
printf("%.2f\n",1.25*1.35);
printf("%.2f\n",1.25/1.35);
int a = 2;
int b = 3;
printf("%d\n", a + b);
printf("%d\n", a - b);
printf("%d\n", a * b);
printf("%d\n", a / b);
printf("%d\n", a % b);
//整数和小数进行计算结果一定是一个小数
printf("%.1f\n",10.0*2);
//小数直接参与计算结果可能是不准确的
printf("%.20f\n",10.0/3.0);
//1取余的数据必须是整数2取余的正负和第一个数字一致
//printf("%d\n",10.0%3)；
printf("%d\n",-3%2);
printf("%d\n",3%-2);

int c;
printf("请你输入一个三位数：");
scanf("%d", &c); // 删除格式字符串中的 \n
printf("这个数字的百位是:%d\n", c / 100);
printf("这个数字的十位是:%d\n", c % 100 / 10);
printf("这个数字的个位是:%d\n", c % 10);

//隐式转换(不会出现问题)
//把取值范围小的转成取值范围大的
//short和char类型相加转换的int类型
short b1 = 10;
short b2 = 10;
int result1 = b1 + b2;
int i = 10;
long n = 100L;
double d = 20.0;
double result2 = i + n + d;
//强制转换(可能会出现错误)如果b3=65536就会归零
//把取值范围大的转成取值范围大的
int b3 = 10;
short i2 = (short)b3;
short s1=10;
short s2=10;
short result3 = (short)(s1 + s2);
printf("%zu\n", sizeof((short)s1 + s2));
printf("%zu\n", sizeof((short)(s1 + s2)));
char c1 = 'a';//a会先变成97
int i3 = c1 + 1;
printf("%d\n", i3);//显示数字
printf("%c\n", i3);//显示字符
//++会使程序简单一点
int a1 = 1;
a1++;
printf("%d\n", a1);
++a1;
printf("%d\n", a1);
a1--;
printf("%d\n", a1);
--a1;
printf("%d\n", a1);
//赋值运算符
//直接赋值=
int r = 10;
int q = 5;
printf("%d\n", r);
//加后赋值+=
 r += q;
printf("%d\n", r);
 r -= q;
printf("%d\n", r);
 r *= q;
printf("%d\n", r);
 r /= q;
printf("%d\n", r);
 r %= q;
printf("%d\n", r);
//关系运算符,返回值是bool型数据
//==,!=,<,>,<=,>=
int a2 = 10;
int a3 = 20;
printf("%d\n", a == b);
printf("%d\n", a != b);
printf("%d\n", a <= b);
printf("%d\n", a >= b);
printf("%d\n", a > b);
printf("%d\n", a < b);
//逻辑运算符(连接多个表达式的)&&和||具有短路效果，如果左边为0，那直接输出0，或者也同理
//&&.与有0得0
printf("%d\n",  1&&1);
printf("%d\n",  1&&0);
printf("%d\n",  0&&1);
printf("%d\n",  0&&0);
//||.或有1出1
printf("%d\n",  1||1);
printf("%d\n",  1||0);
printf("%d\n",  0||1);
printf("%d\n",  0||0);
//!.有1出0,0出1
printf("%d\n",  !0);
printf("%d\n",  !1);
int num10;
printf("请你输入两位整数：");
scanf("%d" ,& num10);
printf("%d\n", (num10 % 10 !=7) && (num10 / 10 !=7));
printf("%d\n", (num10 % 10 !=7) && (num10 / 10 !=7)&&(num10/7!=0));
//三元运算符
//关系表达式?表达式1：表达式2，关系表达式为1输出表达式1，为0输出表达式2
int m = 10;
int p = 20;
int i4 = 30;
printf("%d\n", m > p ? m : p);//m和p中的最大值
printf("%d\n", (m > p ? m : p)>i4?(m > p ? m : p):i4);//m和p和i4中的最大值
//逗号运算符（最低的优先级)分隔符
int i5;
i5 = 3, i5++, i5 + 5;
printf("%d\n",  (i5 = 3, i5++, i5 + 5));//用小括号包括要不然参数过多的错误
int num1;
printf("主持人给一个数值：");
scanf("%d", &num1);
printf("最终的数字为：%d\n", ((num1>0?num1:-num1) % 3) * 10);
printf("最终的数字为：%d\n", (num1 > 0 ? num1 : -num1, num1 %= 3, num1*=10));//用逗号运算符写
// 运算符的优先级小括号最优先级，接下来是++，--，+，-，！，再下来*，/，%，+，>,>=,==,!=,&&,||在接下来?:,,

return 0;

}