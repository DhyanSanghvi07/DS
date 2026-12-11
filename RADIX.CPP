
#include<stdio.h>
#include<conio.h>

int getMax(int a[], int n)
{
    int i, max;

    max = a[0];

    for(i=1; i<n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    return max;
}

void radixSort(int a[], int n)
{
    int output[50], count[10];
    int i, digit, place, max;

    max = getMax(a,n);

    // Sort according to each digit place
    for(place=1; max/place > 0; place=place*10)
    {
        // Initialize digit count
        for(i=0; i<10; i++)
            count[i] = 0;

        // Count occurrences of each digit
        for(i=0; i<n; i++)
        {
            digit = (a[i]/place)%10;
            count[digit]++;
        }

        // Calculate positions of digits
        for(i=1; i<10; i++)
            count[i] = count[i] + count[i-1];

        // Place elements in output array
        for(i=n-1; i>=0; i--)
        {
            digit = (a[i]/place)%10;

            output[count[digit]-1] = a[i];

            count[digit]--;
        }

        // Copy sorted elements back
        for(i=0; i<n; i++)
            a[i] = output[i];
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

    radixSort(a,n);

    printf("\nSorted Array:\n");

    for(i=0; i<n; i++)
        printf("%d ",a[i]);

    getch();
}
