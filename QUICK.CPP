#include<stdio.h>
#include<conio.h>

int partition(int arr[], int lb, int ub){
	int pivot, temp, down=lb, up=ub;
	pivot = arr[lb];

	while(down<up){
		while(arr[down]<=pivot && down<up)
			down++;
		while(arr[up]>pivot)
			up--;
		if(down<up){
			temp = arr[up];
			arr[up] = arr[down];
			arr[down] = temp;
		}
	}
	arr[lb] = arr[up];
	arr[up] = pivot;

	return up;
}

void quickSort(int arr[], int low, int high){
	int j;
	if(low<high){
		j = partition(arr, low, high);
		quickSort(arr, low, j-1);
		quickSort(arr, j+1, high);
	}
}

void main(){
	int i, n, arr[100], j, key;
	clrscr();
	printf("Enter n: ");
	scanf("%d", &n);
	printf("Enter %d elements: ", n);
	for(i=0; i<n; i++)
		scanf("%d", &arr[i]);

	quickSort(arr, 0, n);
	printf("\nSorted array: ");
	for(i=0; i<n; i++)
		printf("%d ", arr[i]);
	getch();
}