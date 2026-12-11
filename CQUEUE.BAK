#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front=-1, rear=-1;

void enqueue(int x){
	if(front == (rear+1)%MAX){
		printf("\nQueue Overflow!");
		return;
	}
	if(front == -1)
		front=0;
	rear = ((rear+1)%MAX);
	queue[rear] = x;
}

int dequeue(){
	int ele;
	if(front == -1){
		printf("\nQueue Underflow!");
		return -1;
	}
	ele = queue[front];
	if(front == rear)
		front = rear = -1;
	else
		front = (front+1)%MAX;
	return ele;
}

void display(){
	int i;
	if(front == -1){
		printf("\nNothing to display!");
		return;
	}
	printf("\nQueue: ");
	for(i=front; i!=rear; i=((i+1)%MAX))
		printf("%d ", queue[i]);
	printf("%d", queue[i]);
}

void main(){
	clrscr();
	enqueue(10);
	display();
	enqueue(20);
	display();
	enqueue(30);
	display();
	dequeue();
	display();
	dequeue();
	display();
	enqueue(40);
	display();
	enqueue(50);
	display();
	enqueue(60);
	display();
	enqueue(70);
	display();
	enqueue(80);
	display();
	dequeue();
	display();
	dequeue();
	display();
	dequeue();
	display();
	dequeue();
	display();
	dequeue();
	display();
	enqueue(10);
	display();
	getch();
}