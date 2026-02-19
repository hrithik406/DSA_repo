#include <stdio.h>
#include <stdlib.h>
// int linear_search(int *arr, int n, int key) {
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == key) {
//             return i;
//         }
//     }
//     return -1;
// }

// int main() {
//     int n, key, index;
//     int *arr;

//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     arr = (int*)malloc(n * sizeof(int));
//     if (arr == NULL) {
//         printf("Memory allocation failed!\n");
//         return 1;
//     }

//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter the key element to find: ");
//     scanf("%d", &key);

//     index = linear_search(arr, n, key);

//     if (index != -1) {
//         printf("Element %d found at index %d.\n", key, index);
//     } else {
//         printf("Element %d not found in the array.\n", key);
//     }

//     free(arr);

//     return 0;
// }


#define s 10
// int* input_array (int* array, int *length)
// {
// int i, a, k=0;
// for (i=0; i < s; i++)
// {
// printf("Enter your number: ");
// scanf("%d", &a);
// if (a < 0)
// break;
// *(array+i)= a;
// k = k + 1;
// }
// length = &k;
// return length;
// }


// int reverse_array (int* array, int *length)
// {
// int i, n, j;
// n = *length / 2;
// for (i=0; i < n; i++)
// {
// j = *(array+i);
// *(array+i) = *(array+(*length) -1 -i);
// *(array+(*length) -1 -i) = j;
// }
// //return &array[0];
// }


// int* check_unique_array (int* array, int *length)
// {
// int i, n, j, var, *binary;
// n= *length;
// for (i=0; i < n-1; i++)
// {
// for (j = i + 1; j < n; j++)
// {
// if (*(array+i) == *(array+j))
// var = 1;
// }
// }
// binary = &var;
// return binary;
// }


// int main()
// {
// int *length, array[s], *unique, i;

// printf("Max size of an array = 10\n");
// length = input_array (array, length);
// printf("Length of array = %d\n", *length);
// printf("Entered input is:");
// for (i = 0; i < *length; i++)
// {
// printf("\t%d", *(array+i));
// }

// //base = 
// reverse_array (array, length);
// printf("\nReversed input is:");
// for (i = 0; i < *length; i++)
// {
// printf("\t%d", *(array+i));
// }

// unique = check_unique_array (array, length);
// if (*unique == 1)
// printf("\nArray elements are not unique.");
// else printf("\nArray elements are unique.");
// return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// Merges two subarrays of arr[].
// First subarray is arr[l..m], Second subarray is arr[m+1..r]
// void merge(int arr[], int l, int m, int r) {
//     int i, j, k;
//     int n1 = m - l + 1;
//     int n2 = r - m;

//     // Create temporary arrays
//     int *L = (int *)malloc(n1 * sizeof(int));
//     int *R = (int *)malloc(n2 * sizeof(int));

//     // Copy data to temp arrays L[] and R[]
//     for (i = 0; i < n1; i++) L[i] = arr[l + i];
//     for (j = 0; j < n2; j++) R[j] = arr[m + 1 + j];

//     // Merge the temp arrays back into arr[l..r]
//     i = 0; j = 0; k = l;
//     while (i < n1 && j < n2) {
//         if (L[i] <= R[j]) {
//             arr[k] = L[i];
//             i++;
//         } else {
//             arr[k] = R[j];
//             j++;
//         }
//         k++;
//     }

//     // Copy remaining elements of L[], if any
//     while (i < n1) {
//         arr[k] = L[i];
//         i++;
//         k++;
//     }

//     // Copy remaining elements of R[], if any
//     while (j < n2) {
//         arr[k] = R[j];
//         j++;
//         k++;
//     }

//     free(L);
//     free(R);
// }

// void mergeSort(int arr[], int l, int r) {
//     if (l < r) {
//         int m = l + (r - l) / 2;

//         // Sort first and second halves
//         mergeSort(arr, l, m);
//         mergeSort(arr, m + 1, r);

//         merge(arr, l, m, r);
//     }
// }

// int main() {
//     int n;

//     printf("Enter the number of elements: ");
//     if (scanf("%d", &n) != 1) return 1;

//     int *arr = (int *)malloc(n * sizeof(int));

//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     mergeSort(arr, 0, n - 1);

//     printf("\nSorted array: ");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     free(arr);
//     return 0;
// }

int binarySearch(int a[], int item, int l, int f) {
    while (l <= f) {
        int mid = l + (f - l) / 2;
        if (item == a[mid])
            return mid + 1;
        if (item > a[mid])
            l = mid + 1;
        else
            f = mid - 1;
    }
    return l;
}

void insertionSort(int a[], int n) {
    int i, loc, j, selected;

    for (i = 1; i < n; ++i) {
        j = i - 1;
        selected = a[i];

        loc = binarySearch(a, selected, 0, j);

        while (j >= loc) {
            a[j + 1] = a[j];
            j--;
        }
        a[loc] = selected;
    }
}

int main() {
    int a[] = {37,23,0,17,12,72,31,46,100,88,54};
    int n = 11;

    insertionSort(a, n);

    printf("Sorted array: \n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    
    return 0;
}