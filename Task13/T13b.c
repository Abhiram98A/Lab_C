/*Question: Create a user-defined data-type Student containing the fields roll no, name, and date of birth (by creating a user-defined type Date). Implement C functions to read the details of a student and create an array of students. */
#include <stdio.h>

#define MAX 50

typedef struct {
    int day;
    int month;
    int year;
} Date;

typedef struct {
    int rollNo;
    char name[50];
    Date dob;
} Student;

/* Reads the details of one student */
void readStudent(Student *s) {
    printf("Roll No: ");
    scanf("%d", &s->rollNo);
    printf("Name: ");
    scanf(" %49[^\n]", s->name);
    printf("Date of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &s->dob.day, &s->dob.month, &s->dob.year);
}

/* Creates an array of n students by reading each one */
void createStudents(Student students[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d:\n", i + 1);
        readStudent(&students[i]);
    }
}

void displayStudents(Student students[], int n) {
    int i;
    printf("\n%-8s %-20s %s\n", "Roll No", "Name", "Date of Birth");
    for (i = 0; i < n; i++) {
        printf("%-8d %-20s %02d/%02d/%04d\n", students[i].rollNo, students[i].name,
               students[i].dob.day, students[i].dob.month, students[i].dob.year);
    }
}

int main() {
    Student students[MAX];
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Error: Number of students must be between 1 and %d.\n", MAX);
        return 0;
    }

    createStudents(students, n);
    displayStudents(students, n);

    return 0;
}

//Output:
/*
Sample Input/Output: (2 students), (1 student), (invalid count)

#1
Enter the number of students: 2

Enter details of student 1:
Roll No: 101
Name: Ravi Kumar
Date of Birth (dd mm yyyy): 15 8 2008

Enter details of student 2:
Roll No: 102
Name: Anita Sharma
Date of Birth (dd mm yyyy): 3 12 2007

Roll No  Name                 Date of Birth
101      Ravi Kumar           15/08/2008
102      Anita Sharma         03/12/2007

#2
Enter the number of students: 1

Enter details of student 1:
Roll No: 7
Name: Priya
Date of Birth (dd mm yyyy): 1 1 2008

Roll No  Name                 Date of Birth
7        Priya                01/01/2008

#3
Enter the number of students: 0
Error: Number of students must be between 1 and 50.
*/
