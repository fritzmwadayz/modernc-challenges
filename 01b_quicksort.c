//quicksort.c

#include <stdio.h>

void swap(int arr[], int i, int j) {
	int temp;
	temp = arr[i];
	arr[i] = arr[j];
	arr[j] = temp;
}

static void print_array(const int a[], int l) {
	for (int i = 0; i < l; ++i) {
		printf("%d ",a[i]);
	}
}

static void quicksort( int arr[], int low, int high)
{
	printf("sort [%d, %d)\n", low, high);
	if (high-low < 2) {
		return;
	}

	int i, j, mid;
	i = low;
	j = high-1;
	//mid = (low+high)/2;
	mid = low + (high - low) / 2;
	int pivot = arr[mid];

	while (i<=j) {
		while (arr[i]<pivot) {
			i++;
		}
		while (arr[j]>pivot) {
			j--;
		}
		if (i <= j){
			swap(arr, i, j);
			i++;
			j--;
		}
	}

	quicksort(arr, low, j+1);
	quicksort(arr, i, high);
}

int main(int argc, char const *argv[]) {
	/*
	int alice = 5;
	int bob = 4;
	
	printf("Bob is: %d\n", bob);
	printf("Alice is: %d\n", alice);

	swap(&alice, &bob);
	printf("Bob is: %d\n", bob);
	printf("Alice is: %d\n", alice);;
	*/
	//int nums[] = {5, 5, 5, 5};
	//int nums[] = {3,2,6,8,1,9,7};
	//int nums[] = {3};
	int nums[] = {3,2,1};
	int i = 0;

	int n = (int)(sizeof nums/sizeof nums[i]);
	printf("N: %d\n", n);

	quicksort(nums, 0, n);
    printf("Sorted array:");
    printf("\n=============================\n");
    print_array(nums, n);
    printf("\n=============================\n");
	return 0;
}
