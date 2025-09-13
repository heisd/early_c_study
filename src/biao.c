#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_SIZE 10

typedef struct {
    char no[8];    // 8位学号
    char name[20]; // 姓名
    double grade;  // 成绩
} Student;

// 顺序表的定义
typedef struct SqList {
    Student* elem;     // 指向数据元素的基地址
    int length;        // 线性表的当前长度 
    int capacity;      // 线性表的容量
} SL;
typedef Student ElemType;

void SeqListInit(SL* ps) {
    // 动态分配一个固定大小的数组用于存储学生信息
    ps->elem = (Student*)malloc(MAX_SIZE * sizeof(Student));
    if (!ps->elem) {
        // 如果内存分配失败，打印错误信息并退出程序
        printf("建立顺序表失败\n");
        exit(1);
    }
    ps->length = 0;  // 初始化顺序表当前长度为0
    ps->capacity = MAX_SIZE;  // 设置顺序表的容量为MAX_SIZE
    memset(ps->elem, 0, sizeof(Student) * MAX_SIZE); // 将分配的内存区域清零  
}

void SeqListCheckCapacity(SL* ps) {
    // 如果当前长度达到容量限制，则需要扩容
    if (ps->length == ps->capacity) {
        // 新容量是当前容量的两倍，特殊情况下从0开始则初始化为4
        int newcapacity = ps->capacity == 0 ? 4 : ps->capacity * 2;
        // 尝试重新分配内存
        Student* tmp = (Student*)realloc(ps->elem, newcapacity * sizeof(Student));
        if (tmp == NULL) {
            // 如果内存分配失败，打印错误信息并退出程序
            perror("realloc fail!");
            exit(1);
        }
        ps->elem = tmp; // 更新顺序表的元素指针
        ps->capacity = newcapacity; // 更新顺序表的容量
    }
}

void Input(ElemType* e) {
    // 提示用户输入一个学生的学号、姓名和成绩
    printf("学号:"); scanf("%s", e->no);
    printf("姓名:"); scanf("%s", e->name);
    printf("成绩:"); scanf("%lf", &e->grade);
    printf("输入完成\n\n");
}

void Output(ElemType* e) {
    // 格式化输出学生的学号、姓名和成绩
    printf(" 学号:%-10s\n 姓名:%-20s\n 成绩:%-10.2f\n\n", e->no, e->name, e->grade);
}

int Search(SL* ps, char str[]) {
    // 遍历顺序表中的每个元素，查找姓名匹配的学生
    for (int i = 0; i < ps->length; i++) {
        if (strcmp(ps->elem[i].name, str) == 0)
            return i + 1; // 如果找到，返回学生的位置（从1开始）
    }
    return 0;
}

bool ListInsert(SL* ps, int i, ElemType* e) {
    // 检查插入位置的有效性
    if ((i < 1) || (i > ps->length + 1)) return false;
    // 检查并扩容
    SeqListCheckCapacity(ps);
    // 将插入位置及之后的元素后移
    for (int j = ps->length; j >= i; j--) {
        ps->elem[j] = ps->elem[j - 1];
    }
    // 在指定位置插入新元素
    ps->elem[i - 1] = *e;
    ps->length++; // 更新顺序表长度
    return true;
}

bool ListDelete(SL* ps, int i) {
    // 首先检查给定的索引i是否有效。
    if ((i < 1) || (i > ps->length)) return false;
    // 将删除位置之后的元素前移
    for (int j = i - 1; j < ps->length - 1; j++) {
        ps->elem[j] = ps->elem[j + 1];
    }
    ps->length--; // 更新顺序表长度
    return true;
}

int main() {
    SL* ps = (SL*)malloc(sizeof(SL));
    ElemType a;

    printf("\n1.构造顺序表\n");
    printf("2.输入学生信息\n");
    printf("3.显示学生表信息\n");
    printf("4.根据姓名进行查找\n");
    printf("5.显示指定的位置学生信息\n");
    printf("6.在指定位置插入学生信息\n");
    printf("7.删除指定位置的学生记录\n");
    printf("8.统计学生人数\n");
    printf("9.退出\n\n");

    int choose, n = 0; char str[20]; int id1, t = 0, id2 = 0, i = 1;
    while (1) {
        printf("请选择：");
        scanf("%d", &choose);
        if (choose == 9) break;
        switch (choose) {
        case 1: // 初始化顺序表
            SeqListInit(ps);
            break;
        case 2: // 输入学生信息
            printf("请输入要输入的学生个数:\n"); scanf("%d", &n);
            while (n--) {
                SeqListCheckCapacity(ps);
                ps->length++;
                printf("请输入第 %d 个学生:\n", ps->length);
                Input(&ps->elem[ps->length - 1]);
            }
            break;
        case 3: // 显示学生表信息
            for (i = 0; i < ps->length; i++) {
                Output(&ps->elem[i]);
            }
            break;
        case 4: // 根据姓名进行查找
            printf("请输入要查找的学生姓名:");
            scanf("%s", str);
            if (t = Search(ps, str))
                Output(&ps->elem[t - 1]);
            else
                printf("没有此学生信息！\n");
            break;
        case 5: // 显示指定的位置学生信息
            printf("请输入显示的位置:\n");
            scanf("%d", &id1);
            if (id1 >= 1 && id1 <= ps->length)
                Output(&ps->elem[id1 - 1]);
            else
                printf("位置无效！\n");
            break;
        case 6: // 在指定位置插入学生信息
            printf("请输入要插入的位置:");
            scanf("%d", &id2);
            printf("输入要插入的学生信息:\n");
            Input(&a);
            if (ListInsert(ps, id2, &a)) {
                puts("插入成功");
            } else {
                puts("插入失败\n");
            }
            break;
        case 7: // 删除指定位置的学生记录
            printf("请输入要删除的位置:");
            int id3;
            scanf("%d", &id3);
            if (ListDelete(ps, id3)) {
                puts("删除成功");
            } else {
                puts("删除失败");
            }
            break;
        case 8: // 统计表中学生个数
            printf("表中学生个数有%d人\n", ps->length);
            break;
        default:
            printf("无效选项\n");
            break;
        }
    }
    free(ps->elem);
    free(ps);
    return 0;
}