#pragma once
typedef struct Node
{
    int data;
    struct Node* last;
    struct Node* next;
} LinkedList;

//初始化带头节点的空链表
LinkedList* initList();

//在链表头部插入元素节点
void insertAtHead(LinkedList* L, int value);

//在链表尾部插入元素节点
void insertAtTail(LinkedList* L, int value);

//在链表中的指定位置插入节点，位置从0开始计数，若位置无效则提示错误
void insertAtPosition(LinkedList* L, int position, int value);

//删除第一个值为value的节点，若链表中不存在该值则提示错误
void deleteByValue(LinkedList* L, int value);

//删除指定位置的节点，位置从0开始计数，若位置无效则提示错误
void deleteAtPosition(LinkedList* L, int position);

//查找值为value的节点，返回该节点的地址，若链表中不存在该值则返回NULL
LinkedList* searchByValue(LinkedList* L, int value);

//遍历链表并打印所有节点的值
void traverseList(LinkedList* L);

//打印所有节点信息
void printList(LinkedList* L);