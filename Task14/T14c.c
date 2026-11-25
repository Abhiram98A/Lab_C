/*Question: Write a C program to demonstrate random access functions on Files. */
#include <stdio.h>

#define COUNT 10

int main() {
    FILE *fp;
    int i, value, record, newValue;
    int numbers[COUNT];
    long size;

    /* Create a binary file containing 10, 20, 30, ... , 100 */
    fp = fopen("numbers.dat", "wb");
    if (fp == NULL) {
        printf("Error: Cannot create file.\n");
        return 1;
    }
    for (i = 0; i < COUNT; i++)
        numbers[i] = (i + 1) * 10;
    fwrite(numbers, sizeof(int), COUNT, fp);
    fclose(fp);

    fp = fopen("numbers.dat", "rb+");
    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    /* fseek + ftell: find the file size */
    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    printf("File size = %ld bytes (%ld records of %zu bytes each)\n", size, size / (long)sizeof(int), sizeof(int));

    printf("Enter the record number to read (1 to %d): ", COUNT);
    scanf("%d", &record);
    if (record < 1 || record > COUNT) {
        printf("Error: Invalid record number.\n");
        fclose(fp);
        return 0;
    }

    /* fseek from the beginning to jump directly to the record */
    fseek(fp, (long)(record - 1) * sizeof(int), SEEK_SET);
    fread(&value, sizeof(int), 1, fp);
    printf("Record %d = %d (file position after reading = %ld)\n", record, value, ftell(fp));

    /* Overwrite the same record */
    printf("Enter a new value for record %d: ", record);
    scanf("%d", &newValue);
    fseek(fp, (long)(record - 1) * sizeof(int), SEEK_SET);
    fwrite(&newValue, sizeof(int), 1, fp);
    fflush(fp);

    /* rewind: go back to the start and read the whole file */
    rewind(fp);
    printf("File contents after update: ");
    for (i = 0; i < COUNT; i++) {
        fread(&value, sizeof(int), 1, fp);
        printf("%d%s", value, (i < COUNT - 1) ? " " : "");
    }
    printf("\n");

    /* fseek from the end: read the last record */
    fseek(fp, -(long)sizeof(int), SEEK_END);
    fread(&value, sizeof(int), 1, fp);
    printf("Last record = %d\n", value);

    fclose(fp);

    return 0;
}

//Output:
/*
Sample Input/Output: (record 4, new value 99), (invalid record number)

#1
File size = 40 bytes (10 records of 4 bytes each)
Enter the record number to read (1 to 10): 4
Record 4 = 40 (file position after reading = 16)
Enter a new value for record 4: 99
File contents after update: 10 20 30 99 50 60 70 80 90 100
Last record = 100

#2
File size = 40 bytes (10 records of 4 bytes each)
Enter the record number to read (1 to 10): 11
Error: Invalid record number.
*/
