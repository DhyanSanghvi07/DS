#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#define MAX 100

void main(){
	int arr[MAX][MAX], i, j, n, v, start;
	int queue[MAX], visited[MAX]={0}, front=0, rear=-1;
	clrscr();
	printf("Enter number of vertices: ");
	scanf("%d", &n);
	printf("Enter Adj Matrix: \n");
	for(i=0; i<n; i++)
		for(j=0; j<n; j++)
			scanf("%d", &arr[i][j]);
	printf("Enter the start vertex: ");
	scanf("%d", &start);

	visited[start] = 1;
	queue[++rear] = start;

	printf("\nBFS: ");
	while(front <= rear){
		v = queue[front++];
		printf("%d ", v);
		for(i=0; i<n; i++){
			if(arr[v][i]==1 && visited[i]!=1){
				visited[i] = 1;
				queue[++rear] = i;
			}
		}
	}
	getch();
}