#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#include<stdlib.h>
#define MAX 100

int stack[MAX], top=-1;
void push(int x){
	stack[++top]  =x;
}
int pop(){
	return stack[top--];
}

int operation(char ch){
	int a,b;
	b=pop();
	a=pop();
	switch(ch){
		case '+':
			return a+b;
		case '-':
			return a-b;
		case '*':
			return a*b;
		case '/':
			return a/b;
		case '^':
			return a^b;
		case '%':
			return a%b;
		default:
			printf("\nInvalid Operator encountered!");
			return -1;
	}
}

int evaluatePostfix(char postfix[]){
	int i, ele;
	char ch;
	for(i=0; postfix[i]!='\0'; i++){
		ch = postfix[i];
		if(isdigit(ch))
			push(ch-'0');
		else
			push(operation(ch));
	}
	return pop();
}

void main(){
	char postfix[MAX];
	clrscr();
	printf("Enter a postfix expression: ");
	scanf("%s", postfix);
	printf("Evaluation: %d", evaluatePostfix(postfix));
	getch();
}