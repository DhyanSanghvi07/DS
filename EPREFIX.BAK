#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>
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
	a=pop();
	b=pop();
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

void reverse(char infix[]){
	int i=0, j=0;
	char temp;
	for(i=0, j=strlen(infix)-1; i<j; j--, i++){
		temp = infix[i];
		infix[i] = infix[j];
		infix[j] = temp;
	}
}

int evaluatePrefix(char postfix[]){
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
	char prefix[MAX];
	clrscr();
	printf("Enter a prefix expression: ");
	scanf("%s", prefix);
	reverse(prefix);
	printf("Evaluation: %d", evaluatePrefix(prefix));
	getch();
}