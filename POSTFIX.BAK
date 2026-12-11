#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<ctype.h>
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

int getPrecedence(char ch){
	if(ch == '^')
		return 3;
	if(ch == '/' || ch == '*' || ch == '%')
		return 2;
	if(ch == '+' || ch == '-')
		return 1;
	return -1;
}

char* infixToPostfix(char infix[]){
	int i, j = 0;
	char postfix[MAX];
	char c, temp;
	for(i=0; infix[i]!='\0'; i++){
		c = infix[i];
		if(isalnum(c))
			postfix[j++] = c;
		else if(c == '(')
			push(c);
		else if(c == ')'){
			while(top != -1 && stack[top] != '(')
				postfix[j++] = pop();
			if(top != -1)
				pop();
		}
		else{
			while(top != -1 && stack[top]!='(' && getPrecedence(stack[top])>=getPrecedence(c))
				postfix[j++] = pop();
			push(c);
		}
	}
	while(top != -1)
		postfix[j++] = pop();

	postfix[j] = '\0';
	printf("\nPostfix: %s", postfix);
	return postfix;
}

void main(){
	char infix[MAX];
	clrscr();
	printf("Enter a infix expression: ");
	scanf("%s", infix);
	infixToPostfix(infix);
	getch();
}