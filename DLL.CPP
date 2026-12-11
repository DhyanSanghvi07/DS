#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *next, *prev;
};

struct node *head = NULL;

void insertBegining(int x){
	struct node *newNode = (struct node*)malloc(sizeof(struct node));
	newNode->data = x;
	newNode->prev = newNode->next = NULL;
	newNode->next = head;
	head = newNode;
}

void insertEnd(int x){
	struct node *newNode = (struct node*)malloc(sizeof(struct node));
	struct node *temp;
	newNode->data = x;
	newNode->prev = newNode->next = NULL;
	if(head == NULL){
		head = newNode;
		return;
	}
	temp = head;
	while(temp->next != NULL)
		temp = temp->next;
	temp->next = newNode;
	newNode->prev = temp;
}

void insertAfter(int x, int key){
	struct node *newNode = (struct node*)malloc(sizeof(struct node));
	struct node *temp;
	newNode->data = x;
	newNode->prev = newNode->next = NULL;
	if(head == NULL){
		printf("List is Empty, Nothing inserted!");
		return;
	}
	temp = head;
	while(temp!=NULL && temp->data!=key)
		temp = temp->next;
	if(temp == NULL){
		printf("%d not found!", key);
		return;
	}

	if(temp->next != NULL){
		newNode->next = temp->next;
		temp->next->prev = newNode;
	}
	temp->next = newNode;
	newNode->prev = temp;
}

void deleteKey(int key){
	struct node *temp, *temp2;
	if(head == NULL){
		printf("List Empty!");
		return;
	}
	if(head->data == key){
		temp=head;
		head = head->next;
		head->prev = NULL;
		free(temp);
		return;
	}
	temp=head;
	while(temp->next!=NULL && temp->next->data!=key)
		temp = temp->next;
	temp2 = temp->next;
	temp2->next->prev = temp;
	temp->next = temp2->next;
	free(temp2);
}

void display(){
	struct node *temp;
	if(head == NULL){
		printf("\nList is Empty!");
		return;
	}
	temp = head;
	printf("\nLinked List: ");
	while(temp!=NULL){
		printf("%d ", temp->data);
		temp = temp->next;
	}
}

void displayR(){
	struct node *temp;
	if(head == NULL){
		printf("\nList is Empty!");
		return;
	}
	temp = head;
	while(temp->next!=NULL){
		temp = temp->next;
	}
	printf("\nLinked List: ");
	while(temp!=NULL){
		printf("%d ", temp->data);
		temp = temp->prev;
	}
}

void main(){
	clrscr();
	insertBegining(20);
	display();
	insertBegining(10);
	display();
	insertEnd(30);
	display();
	insertEnd(50);
	display();
	printf("\n=========");
	insertAfter(40, 30);
	display();
	deleteKey(50);
	display();
	displayR();
	getch();
}