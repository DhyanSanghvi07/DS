#include<stdio.h>
#include<conio.h>

int binarySearch(int arr[], int low, int high, int key){
	int mid;
	if(low > high)
		return -1;
	mid = (low+high)/2;
	if(arr[mid]==key)
		return mid;
	else if(arr[mid] < key)
		return binarySearch(arr, mid+1, high, key);
	return binarySearch(arr, low, mid-1, key);
}

void main(){
	int i, n, arr[100], key;
	clrscr();
	printf("Enter n: ");
	scanf("%d", &n);
	printf("Enter %d elements: ", n);
	for(i=0; i<n; i++)
		scanf("%d", &arr[i]);
	printf("Enter the element to be searched: ");
	scanf("%d", &key);
	i = binarySearch(arr, 0, n, key);
	if(i==-1)
		printf("\nElement not found!");
	else
		printf("\nElement found at position %d", i);
	getch();
}