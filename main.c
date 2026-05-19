#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#include "DLinkedList.h"

int main() 
{
	DLinkedList* myList1 = createDLinkedList();


	int menu;
	int item;
	int at;
	int deleteItem;

	while (1)
	{
		printf("1. 맨 앞에 추가\n");
		printf("2. 맨 뒤에 추가\n");
		printf("3. 특정 위치에 추가\n");
		printf("4. 특정 위치 삭제\n");
		printf("5. 전체 목록 출력\n");
		printf("6. 리스트 크기 확인\n");
		printf("0. 종료\n");
		printf("메뉴 선택: ");
		scanf("%d", &menu);

		switch (menu)
		{
		case 1:
			printf("추가할 정수 입력: ");
			scanf("%d", &item);

			insertFirstDLinkedList(myList1, item);
			break;

		case 2:
			printf("추가할 정수 입력: ");
			scanf("%d", &item);

			insertLastDLinkedList(myList1, item);
			break;

		case 3:
			printf("추가할 위치 입력: ");
			scanf("%d", &at);

			printf("추가할 정수 입력: ");
			scanf("%d", &item);

			insertAtDLinkedList(myList1, at, item);
			break;

		case 4:
			printf("삭제할 위치 입력: ");
			scanf("%d", &at);

			if (at < 0 || at >= sizeDLinkedList(myList1))
			{
				printf("삭제 실패\n");
			}
			else
			{
				deleteItem = deleteAtDLinkedList(myList1, at);
				printf("삭제된 값: %d\n", deleteItem);
			}
			break;

		case 5:
			printDLinkedList(myList1);
			break;

		case 6:
			printf("현재 리스트 크기: %d\n", sizeDLinkedList(myList1));
			break;

		case 0:
			destroyDLinkedList(myList1);

			printf("프로그램 종료\n");

			return 0;

		default:
			printf("잘못된 메뉴\n");
			break;
		}
	}

	return 0;

	
}