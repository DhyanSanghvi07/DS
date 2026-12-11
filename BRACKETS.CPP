#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c){
    stack[++top] = c;
}

char pop(){
    return stack[top--];
}

int checkSame(char a, char b){
    if(a == '(' && b == ')')
        return 1;
    if(a == '{' && b == '}')
        return 1;
    if(a == '[' && b == ']')
        return 1;
    if(a == '<' && b == '>')
        return 1;

    return 0;
}

void checkPara(char infix[]){
    int i;
    char c;

    top = -1;

    for(i = 0; infix[i] != '\0'; i++){
	c = infix[i];
	if(c == '(' || c == '<' || c == '{' || c == '['){
	    push(c);
	}
	else if(c == ')' || c == '>' || c == '}' || c == ']'){
	    if(top == -1 || checkSame(pop(), c) == 0){
		printf("\nParenthesis Mismatch!");
		return;
	    }
	}
    }

    if(top == -1)
	printf("\nCorrect Parenthesis!");
    else
	printf("\nInvalid Expression");
}

void main(){
    int choice;
    char expression[MAX];
    clrscr();
    while(1){
	printf("\n=====MENU=====");
	printf("\n1. Check Parenthesis");
	printf("\n2. Exit");
	printf("\nEnter your choice: ");
	scanf("%d", &choice);

	switch(choice){
	    case 1:
		printf("Enter an expression: ");
		scanf(" %[^\n]", expression);
		checkPara(expression);
		break;
	    case 2:
		exit(0);
	    default:
		printf("\nInvalid choice, Try again!");
	}
    }
}
