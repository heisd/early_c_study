#include <stdio.h>
int main()
{
int a =10;
short b =20;
long c =1000;
long long d = 100000;
printf("%d\n%d\n%ld\n%lld\n", a, b, c, d);
printf("%zu\n%zu\n%zu\n%zu\n", sizeof(a),sizeof(b),sizeof(c),sizeof(d));
//一般用一个变量表示序号的时候就是用无符号型的，无符号型的正数的取值范围会变大
signed int e = -100;
unsigned int f = 100;
printf("%d\n%u\n", e, f);//%u来输出无符号型的变量
float g = 1000.123F;//单精度小数
double h = 12389290.14094;//双精度小数，默认是double
long double j = 789788.13187L;//高精度小数
printf("%.2f\n%.5lf\n%.5lf\n", g, h,j);//默认是保留6位
printf("%zu\n%zu\n%zu\n", sizeof(g), sizeof(h), sizeof(j));
//unsigned不能和float和double一起使用
char k = 'q';
printf("%c\n", k);
char m = '.';
printf("%c\n", m);
char l = 'A';
printf("%c\n", l);
char n = '1';
printf("%c\n", n);
//char o = '我'; //不能打印ASCII表以外的东西
//printf("%c\n", o);
printf("%zu\n", sizeof(k));






return 0;
}