#include<stdio.h>
#include<conio.h>
#define SIZE 10

int hashTable[SIZE];

void init(){
	int i;
	for(i=0; i<SIZE; i++)
		hashTable[i] = -1;
}

void insert(int x){
	int index, i;
	index = x % SIZE;
	for(i=0; i<SIZE; i++){
		if(hashTable[index] == -1){
			hashTable[index]=x;
			printf("\nInserted Successfully");
			return;
		}
		index = (x % SIZE + i*i)%SIZE;
	}
	printf("\nHash Table is full!");
}

void search(int key){
	int i, index;
	index = key%SIZE;
	for(i=0; i<SIZE; i++){
		if(hashTable[index] == key){
			printf("\n%d found at index: %d", key, index);
			return;
		}
		index = (key % SIZE + i*i)%SIZE;
	}
	printf("\n%d not found!", key);
}

void display(){
	int i;
	printf("\nHash Table: ");
	for(i=0; i<SIZE; i++)
		printf("%d -> %d ", i, hashTable[i]);
}

void main(){
	int ch, key;
	clrscr();
	init();
	do{
		printf("\n=====MENU=====");
		printf("\n1. Insert");
		printf("\n2. Search");
		printf("\n3. Display");
		printf("\n4. Exit");
		printf("\nEnter your choice: ");
		scanf("%d", &ch);
		switch(ch){
			case 1:
				printf("Enter element: ");
				scanf("%d", &key);
				insert(key);
				break;
			case 2:
				printf("Enter key: ");
				scanf("%d", &key);
				search(key);
				break;
			case 3:
				display();
				break;
			case 4:
				break;
			default:
				printf("Invalid Choice!!!!");
		}
	}while(ch!=4);
}