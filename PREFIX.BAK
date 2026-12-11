#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c){
	stack[++top] = c;
}

char pop(){
	if(top == -1)
		return '\0';
	return stack[top--];
}

int getPrecedence(char c){
	if(c == '^')
		return 3;
	if(c == '*' || c == '/' || c == '%')
		return 2;
	if(c == '+' || c == '-')
		return 1;
	return -1;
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

void infixToPrefix(char infix[]){
	char c, prefix[MAX];
	int i, j=0;
	reverse(infix);
	printf("\n== Infix: %s==", infix);
	for(i=0; infix[i] != '\0'; i++){
		c = infix[i];
		if(isalnum(c))
			prefix[j++] = c;
		else if(c == ')')
			push(c);
		else if(c == '(')
			while(top!=-1 && stack[top]!=')')
				prefix[j++] = pop();
		else{
			while(top!=-1 && stack[top]!=')' && getPrecedence(stack[top]) > getPrecedence(c))
				prefix[j++] = pop();
			push(c);
		}
	}
	while(top!=-1)
		prefix[j++] = pop();

	printf("\n== prefix: %s==", prefix);
	prefix[j] = '\0';
	reverse(prefix);
	printf("\nPrefix: %s", prefix);
}

void main(){
	char infix[MAX];
	clrscr();
	printf("Enter an infix expression: ");
	scanf("%s", infix);
	infixToPrefix(infix);
	getch();
}