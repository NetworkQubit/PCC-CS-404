#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define MAX 1000
int pivot, start, end;

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int A[], int lb, int ub) {

    pivot = A[lb];
    start = lb;
    end = ub;

    while (start < end) {
    while (A[start] <= pivot) {
        start++;
    }

    while (A[end] > pivot) {
        end--;
    }

    if (start < end) {
        swap(&A[start], &A[end]);
    }
}

swap(&A[lb], &A[end]);

return end;

}

void quicksort(int A[], int lb, int ub) {
    int loc;
    if (lb < ub) {
        loc = partition(A, lb, ub);
        quicksort(A, lb, loc - 1);
        quicksort(A, loc + 1, ub);
    }
}

void generaterandomnumbers(int A[], int n) {
    for (int i =0; i < n; i++) {
        A[i] = rand() % 100 + 1;
    }
}

void printarray(int A[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }

printf("\n");

}

int main() {

    int n;
    int A[MAX];

    printf("Enter the number of elements(>100): ");
    scanf("%d", &n);

    srand(time(NULL));

    generaterandomnumbers(A, n);
    printf("\nGenerated Array:\n");
    printarray(A, n);

    quicksort(A, 0, n-1);

    printf("\nSorted Array\n");
    printarray(A, n);

    return 0;
}
