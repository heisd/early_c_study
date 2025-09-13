#include <stdio.h>
typedef struct Node{
    int data;
    struct Node *next;
}Node;
int main() {
    // 创建一个链表
    Node *head = NULL;
    Node *second = NULL;
    Node *third = NULL;

    // 分配节点
    head = (Node *)malloc(sizeof(Node));
    second = (Node *)malloc(sizeof(Node));
    third = (Node *)malloc(sizeof(Node));

    // 初始化数据
    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = NULL;

    // 打印链表
    Node *current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");

    // 释放内存
    free(head);
    free(second);
    free(third);

    return 0;
}