//merge_sort.c
/*
Merge Sort is a divide-and-conquer algorithm.
It divides the input list of length n in half successively until there are n lists of size 1.
Then, pairs of lists are merged together with the smaller first element among the pair of lists
being added in each step. Through successive merging and through comparison of first elements,
the sorted list is built.
*/

#include <stdio.h>
#include <stdlib.h>

static void merge(int arr[], int l, int m, int h) {
    int n1 = m - l + 1;
    int n2 = h - m;

    int arr1[n1];
    int arr2[n2];

    for (int i = 0; i < n1; i++)
        arr1[i] = arr[l + i];

    for (int j = 0; j < n2; j++)
        arr2[j] = arr[m + 1 + j];

    int i = 0, j = 0, k = l;

    // Merge while both arrays have elements
    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j])
            arr[k++] = arr1[i++];
        else
            arr[k++] = arr2[j++];
    }

    // Copy remaining elements from the left
    while (i < n1)
        arr[k++] = arr1[i++];

    // Copy remaining elements from the right
    while (j < n2)
        arr[k++] = arr2[j++];
}

/* Recursive divide-and-conquer. */
static void merge_sort(int arr[], int low, int high)
{
    if (low < high) {
        int mid = low + (high - low) / 2;   /* overflow-safe midpoint */
        merge_sort(arr, low, mid);
        merge_sort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

/*Print array*/
static void print_array(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d%s", a[i], i + 1 < n ? " " : "\n");
}

int main(void)
{
    int arr[] = { 38, 27, 43, 3, 9, 82, 10, -5, 0, 77, 1 };
    int n = (int)(sizeof arr / sizeof arr[0]);

    printf("Before: ");
    print_array(arr, n);

    merge_sort(arr, 0, n - 1);

    printf("After:  ");
    print_array(arr, n);

    return EXIT_SUCCESS;//
}