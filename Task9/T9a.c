/*Question: Write a C program to implement Linear Search i) without recursion ii) with recursion */
#include <stdio.h>

/* i) Without recursion: returns index of key, or -1 if not found */
int linearSearch(int arr[], int n, int key) {
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

/* ii) With recursion: returns index of key, or -1 if not found */
int linearSearchRec(int arr[], int n, int key, int index) {
    if (index >= n)
        return -1;
    if (arr[index] == key)
        return index;
    return linearSearchRec(arr, n, key, index + 1);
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

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter the element to search: ");
    scanf("%d", &key);

    pos = linearSearch(arr, n, key);
    if (pos != -1)
        printf("Without recursion: %d found at position %d\n", key, pos + 1);
    else
        printf("Without recursion: %d not found\n", key);

    pos = linearSearchRec(arr, n, key, 0);
    if (pos != -1)
        printf("With recursion: %d found at position %d\n", key, pos + 1);
    else
        printf("With recursion: %d not found\n", key);

    return 0;
}

//Output:
/*
Sample Input/Output: (key found), (key not found), (duplicate key (first occurrence))

#1
Enter the number of elements: 5
Enter 5 elements: 10 30 20 50 40
Enter the element to search: 50
Without recursion: 50 found at position 4
With recursion: 50 found at position 4

#2
Enter the number of elements: 5
Enter 5 elements: 10 30 20 50 40
Enter the element to search: 99
Without recursion: 99 not found
With recursion: 99 not found

#3
Enter the number of elements: 6
Enter 6 elements: 4 7 9 7 2 7
Enter the element to search: 7
Without recursion: 7 found at position 2
With recursion: 7 found at position 2
*/
