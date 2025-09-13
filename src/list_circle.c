#include <stdio.h>
#include <stdlib.h>

// 双向链表节点定义
typedef struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
} Node;

// 双向链表结构
typedef struct {
    Node* head;
    Node* tail;
} DoublyLinkedList;

// 创建新节点
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("内存分配失败\n");
        exit(1);
    }
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// 初始化链表
void initList(DoublyLinkedList* list) {
    list->head = NULL;
    list->tail = NULL;
}

// 添加节点到链表尾部
void append(DoublyLinkedList* list, int data) {
    Node* newNode = createNode(data);
    
    if (list->head == NULL) {
        list->head = list->tail = newNode;
    } else {
        list->tail->next = newNode;
        newNode->prev = list->tail;
        list->tail = newNode;
    }
}

// 通过成环的方式反转链表
void reverse(DoublyLinkedList* list) {
    if (list->head == NULL || list->head == list->tail) {
        return; // 空链表或只有一个节点，无需反转
    }
    
    // 1. 连接首尾形成环
    list->tail->next = list->head;
    list->head->prev = list->tail;
    
    // 2. 交换头尾指针
    Node* temp = list->head;
    list->head = list->tail;
    list->tail = temp;
    
    // 3. 遍历环并调整每个节点的prev和next指针
    Node* current = list->head;
    do {
        // 交换当前节点的prev和next指针
        Node* tempPtr = current->prev;
        current->prev = current->next;
        current->next = tempPtr;
        
        // 移动到原链表中的前一个节点（现在是下一个节点）
        current = current->next;
    } while (current != list->head); // 遍历整个环一次
    
    // 4. 断开环，恢复正常的双向链表
    list->head->prev = NULL;
    list->tail->next = NULL;
}

// 打印链表（向前遍历）
void printForward(DoublyLinkedList* list) {
    Node* current = list->head;
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}

// 打印链表（向后遍历）
void printBackward(DoublyLinkedList* list) {
    Node* current = list->tail;
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->prev;
    }
    printf("\n");
}

// 释放链表内存
void freeList(DoublyLinkedList* list) {
    Node* current = list->head;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }
    list->head = list->tail = NULL;
}

// 测试代码
int main() {
    DoublyLinkedList list;
    initList(&list);
    
    // 添加测试数据
    for (int i = 1; i <= 5; i++) {
        append(&list, i);
    }
    
    printf("原始链表（向前）: ");
    printForward(&list);
    printf("原始链表（向后）: ");
    printBackward(&list);
    
    // 反转链表
    reverse(&list);
    
    printf("反转后链表（向前）: ");
    printForward(&list);
    printf("反转后链表（向后）: ");
    printBackward(&list);
    
    // 释放内存
    freeList(&list);
    
    return 0;
}