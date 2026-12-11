#include<stdio.h>
#include<conio.h>

void main(){
	int i, n, arr[100], key, f2=0, f1=1, f=1, off=-1;
	clrscr();
	printf("Enter n: ");
	scanf("%d", &n);
	printf("Enter %d elements: ", n);
	for(i=0; i<n; i++)
		scanf("%d", &arr[i]);
	printf("Enter the element to be searched: ");
	scanf("%d", &key);

	//find largest fibo upto n
	while(f<n){
		f2 = f1;
		f1 = f;
		f = f1+f2;
	}
	while(f>1){
		i = off+f2;
		if(i>=n)
			i=n-1;
		if(arr[i]<key){
			f=f1;
			f1=f2;
			f2=f-f1;
			off=i;
		} else if(arr[i]>key){
			f=f2;
			f1=f1-f2;
			f2=f-f1;
		} else{
			printf("Element found at position %d", i);
			getch();
			return;
		}
	}
	printf("Not found!");
	getch();
}