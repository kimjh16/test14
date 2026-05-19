#include <stdio.h>
#include <stdlib.h>

typedef struct pointType 
{
	int data;
	struct pointType* prev;
	struct pointType* next;
} PointType;

typedef struct dLinkedList 
{
	PointType head;
	int size;
} DLinkedList;

extern DLinkedList* createDLinkedList();
extern void destroyDLinkedList(DLinkedList* dl);
extern int insertFirstDLinkedList(DLinkedList* dl, int item); // 1. 맨 앞에 추가
extern int insertLastDLinkedList(DLinkedList* dl, int item); // 2. 맨 뒤에 추가
extern int insertAtDLinkedList(DLinkedList* dl, int at, int item); // 3. 특정 위치 추가 
extern int deleteAtDLinkedList(DLinkedList* dl, int at); // 4. 특정 위치 삭제
extern int sizeDLinkedList(DLinkedList* dl); // 6. 리스트 크기 확인
extern void printDLinkedList(DLinkedList* dl); // 5. 전체 목록 출력