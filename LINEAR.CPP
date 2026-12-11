#include<stdio.h>
#include<conio.h>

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
	for(i=0; i<n; i++)
		if(arr[i] == key)
			break;
	if(i<n)
		printf("%d found at postion %d", key, i);
	else
		printf("%d not found!!!", key);
	getch();
}