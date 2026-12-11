#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(int x){
	if(top == MAX-1){
		printf("\nStack Overflow");
		return;
	}
	stack[++top] = x;
}

int pop(){
	if(top == -1){
		printf("\nStack Underflow!");
		return -1;
	}
	return stack[top--];
}

int peek(){
	if(top == -1){
		printf("\nNothing to peek!");
		return -1;
	}
	return stack[top];
}

void display(){
	int i;
	if(top == -1){
		printf("\nNothing to display!");
		return;
	}
	printf("\nStack: ");
	for(i=top; i>=0; i--)
		printf("%d ", stack[i]);
}

void main(){
	clrscr();
	push(10);
	push(20);
	display();
	push(30);
	display();
	printf("\nPopped Element: %d", pop());
	display();
	printf("\nPeeked Element: %d", peek());
	display();
	getch();
}