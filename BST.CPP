#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *left, *right;
};

struct node* createNode(int data){
	struct node *newNode = (struct node*)malloc(sizeof(struct node));
	newNode->data = data;
	newNode->left = newNode->right = NULL;
	return newNode;
}

struct node* insert(struct node *root, int x){
	if(root == NULL)
		return createNode(x);

	if(root->data > x)
		root->left = insert(root->left, x);
	else if(root->data < x)
		root->right = insert(root->right, x);

	return root;
}

struct node* minValue(struct node *root){
	while(root!=NULL && root->left != NULL)
		root = root->left;
	return root;
}

struct node* deleteNode(struct node *root, int key){
	struct node *temp;
	if(root == NULL)
		return root;
	if(root->data < key)
		root->right=deleteNode(root->right, key);
	else if(root->data > key)
		root->left=deleteNode(root->left, key);
	else{
		if(root->left == NULL && root->right == NULL){
			free(root);
			return NULL;
		} else if(root->left == NULL){
			temp = root->right;
			free(root);
			return temp;
		} else if(root->right ==NULL){
			temp = root->left;
			free(root);
			return temp;
		}
		temp = minValue(root->right);
		root->data = temp->data;
		root->right = deleteNode(root->right, temp->data);
	}
	return root;
}

struct node* search(struct node *root, int key){
	if(root == NULL || root->data == key)
		return root;
	if(root->data > key)
		return search(root->left, key);
	return search(root->right, key);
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
	struct node *root = NULL;
	int choice, ele;
	clrscr();
	while(1){
		printf("\n\n==========MENU==========");
		printf("\n1. Insert");
		printf("\n2. Delete");
		printf("\n3. Search");
		printf("\n4. Inorder");
		printf("\n5. Preorder");
		printf("\n6. Postorder");
		printf("\n7. Exit");
		printf("\nEnter your choice: ");
		scanf("%d", &choice);
		switch(choice){
			case 1:
				printf("\nEnter the number to be inserted: ");
				scanf("%d", &ele);
				root = insert(root, ele);
				printf("%d inserted!", ele);
				break;
			case 2:
				printf("\nEnter the number to be deleted: ");
				scanf("%d", &ele);
				if(search(root, ele) == NULL){
					printf("%d not found!", ele);
				} else{
					root = deleteNode(root, ele);
					printf("%d was deleted!", ele);
				}
				break;
			case 3:
				printf("\nEnter the number to be searched: ");
				scanf("%d", &ele);
				if(search(root, ele) == NULL){
					printf("%d not found!", ele);
				} else{
					printf("%d found!", ele);
				}
				break;
			case 4:
				printf("\nInorder Traversal: ");
				inorder(root);
				break;
			case 5:
				printf("\nPreorder Traversal: ");
				preorder(root);
				break;
			case 6:
				printf("\nPostorder Traversal: ");
				postorder(root);
				break;
			case 7:
				exit(0);
			default:
				printf("\nInvalid choice!");
		}
	}
}