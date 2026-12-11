#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 100

int queue[MAX];
int front=-1, rear=-1;

void enqueue(int x){
	if(rear == MAX-1){
		printf("\nQueue overflow!");
		return;
	}
	if(front == -1)
		front = 0;
	queue[++rear] = x;
}

int dequeue(){
	int ele;
	if(front == -1){
		printf("\nNothing to deqeue!");
		return -1;
	}
	ele = queue[front];
	if(front == rear){
		front = rear = -1;
	} else{
		front++;
	}
	return ele;

}

int peek(){
	if(front == -1){
		printf("Nothing to peek!");
		return -1;
	}
	return queue[front];
}

void display(){
	int i;
	if(front == -1){
		printf("\nNothing to display!");
		return;
	}
	printf("\nQueue: ");
	for(i=front; i<=rear; i++){
		printf("%d ", queue[i]);
	}
}

void main(){
	clrscr();
	enqueue(10);
	enqueue(20);
	display();
	enqueue(30);
	dequeue();
	display();
	enqueue(40);
	display();
	peek();
	getch();
}