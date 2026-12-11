#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 100
int arr[MAX][MAX], visited[MAX], n;

void dfs(int v){
	int i;
	visited[v] = 1;
	printf("%d ", v);
	for(i=0; i<n; i++){
		if(arr[v][i] == 1 && visited[i] != 1)
			dfs(i);
	}
}

void main(){
	int i, j, start;
	clrscr();
	printf("Enter number of vertices: ");
	scanf("%d", &n);
	printf("Enter adj matrix: \n");
	for(i=0; i<n; i++)
		for(j=0; j<n; j++)
			scanf("%d", &arr[i][j]);
	printf("Enter start vertex: ");
	scanf("%d", &start);
	printf("\nDFS: ");
	dfs(start);
	getch();
}