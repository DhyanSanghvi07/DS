#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX], priority[MAX];
int front=-1, rear=-1;

void enqueue(int x, int p){
	int i;
	if(rear == MAX-1){
		printf("\nQueue Overflow!");
		return;
	}
	if(front == -1)
		front++;

	i = rear;
	while(i >= front && priority[i]<p){
		queue[i+1] = queue[i];
		priority[i+1] = priority[i];
		i--;
	}

	queue[i+1] = x;
	priority[i+1] = p;
	rear++;
}

void dequeue(){
	if(front == -1){
		printf("\nQueue Underflow!");
		return;
	}
	printf("\nDequeued element: %d", queue[front]);
	if(front == rear)
		front = rear = -1;
	else
		front++;
}

void display(){
	int i;
	if(front == -1){
		printf("\nNothing to show!");
		return;
	}
	printf("\nQueue: ");
	for(i=front; i <= rear; i++)
		printf("(%d,%d) ", queue[i], priority[i]);
}

void main(){
	clrscr();
	enqueue(10, 5);
	display();
	enqueue(20, 4);
	display();
	enqueue(5, 10);
	display();
	dequeue();
	display();
	getch();
}