#include<stdio.h>
#include<conio.h>

void merge(int arr[], int low, int mid, int high){
	int i=low, j=mid+1, k=0, res[100];
	while(i<=mid && j<=high){
		if(arr[i]<arr[j])
			res[k++] = arr[i++];
		else
			res[k++] = arr[j++];
	}
	while(i<=mid)
		res[k++] = arr[i++];
	while(j<=high)
		res[k++] = arr[j++];

	for(i=0; i<k; i++)
		arr[low+i]=res[i];
}

void mergeSort(int arr[], int low, int high){
	int mid;
	if(low<high){
		mid = (low+high)/2;
		mergeSort(arr, low, mid);
		mergeSort(arr, mid+1, high);
		merge(arr, low, mid, high);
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

	mergeSort(arr, 0, n-1);
	printf("\nSorted array: ");
	for(i=0; i<n; i++)
		printf("%d ", arr[i]);
	getch();
}