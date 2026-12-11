#include<stdio.h>
#include<conio.h>

void main(){
	int i, n, arr[100], j, key, temp;
	clrscr();
	printf("Enter n: ");
	scanf("%d", &n);
	printf("Enter %d elements: ", n);
	for(i=0; i<n; i++)
		scanf("%d", &arr[i]);

	for(i=0; i<n; i++){
		key = i;
		for(j=i+1; j<n; j++){
			if(arr[j]<arr[key]){
				key=j;
			}
		}
		temp = arr[i];
		arr[i] = arr[key];
		arr[key] = temp;
	}

	printf("\nSorted array: ");
	for(i=0; i<n; i++)
		printf("%d ",arr[i]);
	getch();
}