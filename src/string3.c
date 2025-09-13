#include <stdio.h>
#include <string.h>
int main()
{
//strlen 获取字符串的长度
char *str1 = "abc";//放在只读的内存地址中
char str2[100] = "DEFG" ;
char str3[5] = {'q', 'w', 'e', 'r', '\0'};
int len1 = strlen(str1);
int len2 = strlen(str2);
int len3 = strlen(str3);
printf("%d\n", len1);
printf("%d\n", len2);
printf("%d\n", len3);
//strcat 拼接两个字符串
strcat(str2, str3);
printf("%s\n", str2);
printf("%s\n", str3);//把str3给拼接到str2上了,而且要满足前面空间足够大
//strcpy 复制字符串
strcpy(str2, str3);
printf("%s\n", str2);
printf("%s\n", str3);//把后面的值复制给前面的值，而且要满足上面前间足够大
//strcmp 比较两个字符串
int res = strcmp(str2,str3);//完全一样返回0
printf("%d\n", res);

//strlwr 将字符串变为小写
strlwr(str2);
printf("%s\n", str2);
//strupr 将字符串变为大写
strupr(str3);
printf("%s\n", str3);

    return 0;
}