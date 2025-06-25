#define _CRT_SECURE_NO_WARNINGS 1




#include <stdio.h>
#include <stdlib.h>

// 定义链表节点结构
typedef struct ListNode {
    // 节点值
    int val;
    // 指向下一个节点的指针
    struct ListNode* next;
} ListNode;

// 创建新节点
ListNode* createNode(int val) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// 反转链表函数
ListNode* reverseList(ListNode* head) {
    // 前一个节点
    ListNode* prev = NULL;
    // 当前节点
    ListNode* curr = head;
    while (curr != NULL) {
        // 保存下一个节点
        ListNode* nextTemp = curr->next;
        // 反转指针
        curr->next = prev;
        // 更新 prev
        prev = curr;
        // 更新 curr
        curr = nextTemp;
    }
    // 返回新的头节点（原链表的最后一个节点）
    return prev;
}

// 打印链表
void printList(ListNode* head) {
    ListNode* curr = head;
    while (curr != NULL) {
        printf("%d -> ", curr->val);
        curr = curr->next;
    }
    printf("NULL\n");
}

int main() {
    // 构建链表：1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = createNode(5);

    printf("原始链表：");
    printList(head);

    // 反转链表
    head = reverseList(head);

    printf("反转后的链表：");
    printList(head);

    // 释放内存（可选，避免内存泄漏）
    ListNode* curr = head;
    ListNode* next;
    while (curr != NULL) {
        next = curr->next;
        free(curr);
        curr = next;
    }

    return 0;
}


aaaa