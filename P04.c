#include<stdio.h>
#include<stdlib.h>
#include<time.h>

struct Pair {
    int max;
    int min;
};


struct Pair findmaxmin(int A[], int low, int high) {
    struct Pair res, l, r;

    if (low == high) {
        res.max = A[low];
        res.min = A[high];
        return res;
    }

    if (high == low + 1) {
        if (A[low] > A[high]) {
            res.max = A[low];
            res.min = A[high];
        } else {
            res.max = A[high];
            res.min = A[low];
        }

        return res;
    }

    int m = (high + low) / 2;
    l = findmaxmin(A, low, m);
    r = findmaxmin(A, m + 1, high);

    res.max = (l.max > r.max) ? l.max : r.max;
    res.min = (l.min < r.min) ? l.min : r.min;

    return res;
}

void printarray(int A[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }

printf("\n");

}

int main() {

    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int A[n];

    printf("\nElements: ");
    for (int i =0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    printf("\nGenerated Array: ");
    printarray(A, n);

    struct Pair ans = findmaxmin(A, 0, n-1);

    printf("\nMax:%d",ans.max);
    printf("\nMin:%d",ans.min);

    printf("\n");
    
    return 0;
}
