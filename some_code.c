#include <stdio.h>

static void print_array(const int a[], int l) {
	for (int i = 0; i < l; ++i) {
		printf("%d ",a[i]);
	}
}

static void merge(int arr[], int low, int mid, int high) {
	int l1 = mid-low;
	int l2 = high-mid;

	int arr1[l1];
	int arr2[l2];

	int i, j, k;

	for (i = 0; i < l1; i++) {
	    arr1[i] = arr[low + i];
	}

	for (j = 0; j < l2; j++) {
		arr2[j] = arr[mid+j];
	}

    i = j = 0;
    k = low;

    while (i < l1 && j < l2) {
    	if (arr1[i] <= arr2[j]) {
    		arr[k] = arr1[i];
    		i++;
    	} else {
    		arr[k] = arr2[j];
    		j++;
    	}
    	k++;
    }

    while (i<l1) {
    	arr[k] = arr1[i];
    	i++;
    	k++;
    }

    while (j<l2) {
    	arr[k] = arr2[j];
    	j++;
    	k++;
    }
}

static void merge_sort(int arr[], int low, int high) {
    if (high - low < 2) {
    	return;
    }          // 0 or 1 elements: already sorted
    int mid = low + (high - low) / 2;
    merge_sort(arr, low, mid);           // [low, mid)
    merge_sort(arr, mid, high);          // [mid, high)
    printf("sort [%d, %d)\n", low, high);
    merge(arr, low, mid, high);
}

static int verify_array(const int a[], int n) {
	int i = 0;
	while (i + 1 < n) {
		if (a[i] > a[i+1]) {
			return 0;
		}
		i++;
	}
	return 1;
}

int main() {
	//int arr[] = {2, 5, 9, 1, 3, 4}; //
	//int arr[] = { 38, 27, 43, 3, 9, 82, 10, -5, 0, 77, 1 };
	//int arr[] = {1, 2, 3, 7, 8, 9};
	//int arr[] = {-3,90,8,6,-4,5,1,7,3,9};
	int arr[] = {4, 3, 2, 1};
    int l = (int)(sizeof arr / sizeof arr[0]); // length of array

    printf("Before: ");
    print_array(arr, l);
    printf("\n");

    int ok = verify_array(arr, l);
    if (ok != 1) {
    	printf("Not sorted.\n");
    } else {
    	printf("Sorted.\n");
    }

    int low = 0;
    int high = l;

    merge_sort(arr, low, high);

    printf("Sorted array:");
    printf("\n=============================\n");
    print_array(arr, l);
    printf("\n=============================\n");
	ok = verify_array(arr, l);
    if (ok != 1) {
    	printf("Not sorted.\n");
    } else {
    	printf("Sorted.\n");
    }
}