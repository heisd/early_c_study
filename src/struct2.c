#include <stdio.h>
int main()
{
//结构体的使用有时候让我们觉得不爽我们怎么办呢
//起别名
typedef struct Grilfriend
{
   char name[100];
   float attack;
   float defense;
   float blood;
}G;//别名
G zhang = {"zhang", 1000.42, 4924.23, 2414562.324};
G wang = {"wang", 100.42, 4924.3, 2412.324};
G yang = {"yang", 987211,214490,4721};
printf("zhang%s,%4f,%4f,%4f\n", zhang.name, zhang.attack, zhang.defense, zhang.blood);
printf("wang%s,%4f,%4f,%4f\n", wang.name, wang.attack, wang.defense, wang.blood);
printf("yang%s,%4f,%4f,%4f\n", yang.name, yang.attack, yang.defense, yang.blood);
return 0;
}