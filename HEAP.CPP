
#include<stdio.h>
#include<conio.h>

void heapify(int a[], int n, int parent)
{
    int largest, leftChild, rightChild, temp;

    largest = parent;

    leftChild = 2 * parent + 1;
    rightChild = 2 * parent + 2;

    // Compare parent with left child
    if(leftChild < n && a[leftChild] > a[largest])
        largest = leftChild;

    // Compare largest with right child
    if(rightChild < n && a[rightChild] > a[largest])
        largest = rightChild;

    // If parent is not the largest
    if(largest != parent)
    {
        temp = a[parent];
        a[parent] = a[largest];
        a[largest] = temp;

        heapify(a, n, largest);
    }
}

void heapSort(int a[], int n)
{
    int i, temp;

    // Build Max Heap
    for(i = n/2 - 1; i >= 0; i--)
        heapify(a, n, i);

    // Move largest element to the end
    for(i = n-1; i > 0; i--)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        heapify(a, i, 0);
    }
}

void main()
{
    int a[50], n, i;

    clrscr();

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");

    for(i=0; i<n; i++)
        scanf("%d",&a[i]);

    heapSort(a,n);

    printf("\nSorted Array:\n");

    for(i=0; i<n; i++)
        printf("%d ",a[i]);

    getch();
}
