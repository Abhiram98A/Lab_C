/*Question: Write a C Program to implement Binary Search i) without recursion ii) with recursion */
#include <stdio.h>

/* i) Without recursion: array must be sorted in ascending order */
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

/* ii) With recursion: array must be sorted in ascending order */
int binarySearchRec(int arr[], int low, int high, int key) {
    int mid;
    if (low > high)
        return -1;
    mid = low + (high - low) / 2;
    if (arr[mid] == key)
        return mid;
    else if (arr[mid] < key)
        return binarySearchRec(arr, mid + 1, high, key);
    else
        return binarySearchRec(arr, low, mid - 1, key);
}

int main() {
    int n, i, key, pos;
    int arr[100];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Error: Size must be between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter the element to search: ");
    scanf("%d", &key);

    pos = binarySearch(arr, n, key);
    if (pos != -1)
        printf("Without recursion: %d found at position %d\n", key, pos + 1);
    else
        printf("Without recursion: %d not found\n", key);

    pos = binarySearchRec(arr, 0, n - 1, key);
    if (pos != -1)
        printf("With recursion: %d found at position %d\n", key, pos + 1);
    else
        printf("With recursion: %d not found\n", key);

    return 0;
}

//Output:
/*
Sample Input/Output: (key found), (key not found), (single element)

#1
Enter the number of elements: 7
Enter 7 elements in ascending order: 5 12 18 23 34 45 56
Enter the element to search: 34
Without recursion: 34 found at position 5
With recursion: 34 found at position 5

#2
Enter the number of elements: 7
Enter 7 elements in ascending order: 5 12 18 23 34 45 56
Enter the element to search: 20
Without recursion: 20 not found
With recursion: 20 not found

#3
Enter the number of elements: 1
Enter 1 elements in ascending order: 42
Enter the element to search: 42
Without recursion: 42 found at position 1
With recursion: 42 found at position 1
*/
