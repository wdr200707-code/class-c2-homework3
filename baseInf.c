#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "baseInf.h"

//初始化带头节点的空链表
LinkedList* initList()
{
	LinkedList* L = (LinkedList*)malloc(sizeof(LinkedList));
	L->data = 0;
	L->last = NULL;
	L->next = NULL;
	return L;
}

//在链表头部插入元素节点
void insertAtHead(LinkedList* L, int value)
{
	LinkedList* newNode = (LinkedList*)malloc(sizeof(LinkedList));
	newNode->data = value;
	newNode->last = NULL;
	newNode->next = L->next;
	if (L->next != NULL)
	{
		L->next->last = newNode;
	}
	L->next = newNode;
	newNode->last = L;
}

//在链表尾部插入元素节点
void insertAtTail(LinkedList* L, int value)
{
	LinkedList* newNode = (LinkedList*)malloc(sizeof(LinkedList));
	newNode->data = value;
	newNode->last = NULL;
	newNode->next = NULL;
	LinkedList* tail = L;
	while (tail->next != NULL)
	{
		tail = tail->next;
	}
	tail->next = newNode;
	newNode->last = tail;
}

//在链表中的指定位置插入节点，位置从0开始计数，若位置无效则提示错误
void insertAtPosition(LinkedList* L, int position, int value)
{
	if (position < 0)
	{
		printf("Invalid position!\n");
		return;
	}
	LinkedList* newNode = (LinkedList*)malloc(sizeof(LinkedList));
	newNode->data = value;
	newNode->last = NULL;
	newNode->next = NULL;
	LinkedList* current = L;
	int index = 0;
	while (current != NULL && index < position)
	{
		current = current->next;
		index++;
	}
	if (current == NULL)
	{
		printf("位置无效\n");
		free(newNode);
		return;
	}
	newNode->next = current->next;
	if (current->next != NULL)
	{
		current->next->last = newNode;
	}
	current->next = newNode;
	newNode->last = current;
}

//删除第一个值为value的节点，若链表中不存在该值则提示错误
void deleteByValue(LinkedList* L, int value)
{
	LinkedList* current = L->next;
	while (current != NULL)
	{
		if (current->data == value)
		{
			current->last->next = current->next;
			if (current->next != NULL)
			{
				current->next->last = current->last;
			}
			free(current);
			return;
		}
		current = current->next;
	}
	printf("找不到该值\n");
}

//删除指定位置的节点，位置从0开始计数，若位置无效则提示错误
void deleteAtPosition(LinkedList* L, int position)
{
	if (position < 0)
	{
		printf("位置无效\n");
		return;
	}
	LinkedList* current = L->next;
	int index = 0;
	while (current != NULL && index < position)
	{
		current = current->next;
		index++;
	}
	if (current == NULL)
	{
		printf("位置无效\n");
		return;
	}
	current->last->next = current->next;
	if (current->next != NULL)
	{
		current->next->last = current->last;
	}
	free(current);
}

//查找值为value的节点，返回该节点的地址，若链表中不存在该值则返回NULL
LinkedList* searchByValue(LinkedList* L, int value)
{
	LinkedList* current = L->next;
	while (current != NULL)
	{
		if (current->data == value)
		{
			return current;
		}
		current = current->next;
	}
	return NULL;
}

//遍历链表并打印所有节点的值
void traverseList(LinkedList* L)
{
	printList(L);
}

//打印所有节点信息
void printList(LinkedList* L)
{
	LinkedList* current = L->next;
	while (current != NULL)
	{
		printf("数据值: %d\n", current->data);
		current = current->next;
	}
}