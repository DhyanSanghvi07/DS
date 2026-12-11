#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *next;
};
struct node *head = NULL;

void insertBegining(int x){
	struct node *newNode;
	newNode = (struct node*)malloc(sizeof(struct node));
	newNode->data = x;
	newNode->next = head;
	head = newNode;
}

void insertEnd(int x){
	struct node *newNode = (struct node*)malloc(sizeof(struct node));
	struct node *temp;
	newNode->data = x;
	newNode->next = NULL;
	if(head==NULL){
		head = newNode;
	} else{
		temp = head;
		while(temp->next != NULL)
			temp = temp->next;
		temp->next = newNode;
	}
}

void deleteKey(int key){
	struct node *temp, *temp2;
	if(head == NULL){
		printf("\nList is Empty, Nothing to delete!");
		return;
	}
	if(head->data == key){
		temp = head;
		head = head->next;
		free(temp);
		return;
	}
	temp = head;
	while(temp->next != NULL && temp->next->data != key)
		temp=temp->next;
	if(temp == NULL){
		printf("\nThere is no %d in the list!", key);
		return;
	}
	temp2 = temp->next;
	temp->next = temp->next->next;
	free(temp2);
}

void display(){
	struct node *temp;
	if(head == NULL){
		printf("\nLinked List Empty, Nothing to display!");
		return;
	}
	temp = head;
	printf("\nLinked List: ");
	while(temp != NULL){
		printf("%d ", temp->data);
		temp = temp->next;
	}
}

void main(){
	int choice, ele;
	clrscr();
	while(1){
		printf("\n=====MENU====");
		printf("\n1. Insert at Begining");
		printf("\n2. Insert at End");
		printf("\n3. Delete Key");
		printf("\n4. Display");
		printf("\n5. Exit");
		printf("\nEnter your choice: ");
		scanf("%d", &choice);

		switch(choice){
			case 1:
				printf("\nEnter Element to be inserted: ");
				scanf("%d", &ele);
				insertBegining(ele);
				break;
			case 2:
				printf("\nEnter Element to be inserted: ");
				scanf("%d", &ele);
				insertEnd(ele);
				break;
			case 3:
				printf("\nEnter the key: ");
				scanf("%d", &ele);
				deleteKey(ele);
				break;
			case 4:
				display();
				break;
			case 5:
				exit(0);
			default:
				printf("Invalid choice!");
		}
	}
	getch();
}