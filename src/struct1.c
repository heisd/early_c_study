#include <stdio.h>
#include <string.h>
int main()
{
struct stduent
{
 char name[100];
 int age;
};
struct stduent s1;
{
    s1.age = 18;
    strcpy(s1.name, "li");
}
struct stduent s2;
{
    s2.age = 19;
    strcpy(s2.name, "zhang");
}
struct stduent s3;
{
    s3.age = 22;
    strcpy(s3.name, "zhao");
}
struct stduent stuArr[3] = {s1, s2, s3};
for (int i = 0; i < 3; i++)
{
    struct stduent temp = stuArr[i];
    printf("学生的姓名为：%s,年龄为：%d\n",temp.name,temp.age);
}

return 0;
}