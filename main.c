#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "baseInf.h"

int main()
{
	LinkedList* L = initList();
	printf("初始化并添加两个元素\n");
	insertAtHead(L, 10);
	insertAtTail(L, 20);
	traverseList(L);

	printf("\n在位置1插入元素15\n");
	insertAtPosition(L, 1, 15);
	printList(L);
	printf("\n");

	printf("删除值为10的元素\n");
	deleteByValue(L, 10);
	printList(L);
	printf("\n");

	printf("删除值不存在的元素 eg:删除100\n");
	deleteByValue(L, 100);
	printList(L);
	printf("\n");

	printf("删除位置不存在的元素 eg:删除位置5的数\n");
	deleteAtPosition(L, 5);
	printList(L);
	printf("\n");

	printf("非法插入 eg:在只有2个数据时在位置5插入25这个这个值\n");
	insertAtPosition(L, 5, 25);
	printList(L);
	printf("\n");

	return 0;
}