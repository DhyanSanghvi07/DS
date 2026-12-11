#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *left, *right;
};

struct node *root = NULL;

struct node* createNode(int data){
	struct node *newNode;
	newNode = (struct node*)malloc(sizeof(struct node));
	newNode->data = data;
	newNode->left=newNode->right = NULL;
	return newNode;
}

void inorder(struct node *root){
	if(root != NULL){
		inorder(root->left);
		printf("%d ", root->data);
		inorder(root->right);
	}
}

void preorder(struct node *root){
	if(root!=NULL){
		printf("%d ", root->data);
		preorder(root->left);
		preorder(root->right);
	}
}

void postorder(struct node *root){
	if(root != NULL){
		postorder(root->left);
		postorder(root->right);
		printf("%d ", root->data);
	}
}

void main(){
	clrscr();
	root = createNode(20);
	root->left = createNode(10);
	root->right = createNode(30);
	root->left->right = createNode(12);
	root->left->left = createNode(5);
	root->right->left = createNode(24);
	root->right->right = createNode(35);
	printf("Inorder: ");
	inorder(root);
	printf("\nPreorder: ");
	preorder(root);
	printf("\nPostorder: ");
	postorder(root);
	getch();
}