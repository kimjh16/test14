#include "DLinkedList.h"

DLinkedList* createDLinkedList() 
{
	DLinkedList* temp;
	temp = (DLinkedList*)malloc(sizeof(DLinkedList));
	temp->head.prev = &(temp->head);
	temp->head.next = &(temp->head);
	temp->size = 0;

	return temp;
}

void destroyDLinkedList(DLinkedList* dl) 
{
	while (dl->size != 0) {
		deleteAtDLinkedList(dl,0);
	}

	free(dl);
}

int insertFirstDLinkedList(DLinkedList* dl, int item)
{
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	nPtr->data = item;

	nPtr->prev = &(dl->head);
	nPtr->next = dl->head.next;
	dl->head.next = nPtr;
	nPtr->next->prev = nPtr;

	dl->size++;

	return 1;
}

int insertLastDLinkedList(DLinkedList* dl, int item)
{
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	nPtr->data = item;

	nPtr->prev = dl->head.prev;
	nPtr->next = &(dl->head);
	nPtr->prev->next = nPtr;
	nPtr->next->prev = nPtr;

	dl->size++;

	return 1;
}

int insertAtDLinkedList(DLinkedList* dl, int at, int item)
{
	if (at < 0 || at > dl->size)
	{
		printf("잘못된 위치입니다\n");
		return 0;
	}
	if (at == 0)
	{
		return insertFirstDLinkedList(dl, item);
	}
	if (at == dl->size)
	{
		return insertLastDLinkedList(dl, item);

	}

	PointType* ptr = dl->head.next;
	
	for (int i = 0; i < at; i++) 
	{
		ptr = ptr->next;
	}

	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	nPtr->data = item;

	nPtr->prev = ptr->prev;
	nPtr->next = ptr;

	ptr->prev->next = nPtr;
	ptr->prev = nPtr;

	dl->size++;

	return 1;

}



int deleteAtDLinkedList(DLinkedList* dl, int at)
{
	if (at < 0 || at >= dl->size) {
		printf("잘못된 위치입니다.\n");
		return -1;
	}

	PointType* ptr = dl->head.next;
	
	for (int i = 0; i < at; i++) {
		ptr = ptr->next;
	}

	int item = ptr->data;

	ptr->prev->next = ptr->next;
	ptr->next->prev = ptr->prev;

	free(ptr);
	dl->size--;

	return item;
}

int sizeDLinkedList(DLinkedList* dl)
{
	return dl->size;
}


void printDLinkedList(DLinkedList* dl) 
{
	printf("Print DLinkedList:\n");
	printf("Size: %d\n", dl->size);

	if (dl->size == 0) {
		return;
	}

	PointType* start = dl->head.next;

	for (int i = 0; i < dl->size; i++) 
	{
		printf("[%d] %d\n",i,start->data);

		start = start->next;
	}
}