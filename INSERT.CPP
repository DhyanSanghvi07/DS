#include<stdio.h>
#include<conio.h>

void main(){
	int i, n, arr[100], j, key;
	clrscr();
	printf("Enter n: ");
	scanf("%d", &n);
	printf("Enter %d elements: ", n);
	for(i=0; i<n; i++)
		scanf("%d", &arr[i]);

	for(i=1; i<n; i++){
		key = arr[i];
		for(j=i-1; j>=0 && arr[j]>key; j--){
			arr[j+1] = arr[j];
		}
		arr[++j]=key;
	}

	printf("\nSorted array: ");
	for(i=0; i<n; i++)
		printf("%d ", arr[i]);
	getch();
}