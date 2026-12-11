#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
	int data, power;
	struct node *next;

};

struct node* insert(struct node *head, int x, int pow){
	struct node *temp, *newNode = (struct node*)malloc(sizeof(struct node));
	newNode->data = x;
	newNode->power = pow;
	newNode->next = NULL;
	if(head == NULL){
		return newNode;
	}
	temp = head;
	while(temp->next != NULL)
		temp = temp->next;
	temp->next = newNode;
	return head;
}

struct node* operation(struct node *head1, struct node *head2){
	struct node *h1 = head1, *h2 = head2, *result=NULL;
	while(h1 != NULL && h2 != NULL){
		if(h1->power == h2->power){
			result = insert(result, (h1->data + h2->data), h1->power);
			h1 = h1->next;
			h2 = h2->next;
		} else if(h1->power > h2->power){
			result = insert(result, h1->data, h1->power);
			h1 = h1->next;
		} else{
			result = insert(result, h2->data, h2->power);
			h2 = h2->next;
		}
	}

	while(h1!=NULL){
		result = insert(result, h1->data, h1->power);
		h1 = h1->next;
	}

	while(h2!=NULL){
		result = insert(result, h2->data, h2->power);
		h2 = h2->next;
	}

	return result;
}

void display(struct node *head){
	struct node *temp;
	if(head == NULL){
		printf("\nNothing to print, List is empty!");
		return;
	}
	printf("\nLinked List: ");
	printf("(%d,%d)", head->data, head->power);
	temp = head->next;
	while(temp!=NULL){
		printf("->(%d,%d)", temp->data, temp->power);
		temp = temp->next;
	}
}

void main(){
	clrscr();
	struct node *head1 = NULL, *head2 = NULL, *result = NULL;
	head1 = insert(head1, 10, 3);
	head1 = insert(head1, 5, 2);
	head1 = insert(head1, 2, 1);
	head1 = insert(head1, 16, 0);
	head2 = insert(head2, 12, 3);
	head2 = insert(head2, 13, 1);
	head2 = insert(head2, 14, 0);
	display(head1);
	getch();
	display(head2);
	getch();
	result = operation(head1, head2);
	display(result);
	getch();
}