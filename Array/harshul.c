#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

struct Student {
    int rollNo;
    char name[50];
    float marks1;
    float marks2;
    float marks3;
    float average;
};

struct Student students[MAX_STUDENTS];
int studentCount = 0;

// Function to calculate average marks
float calculateAverage(float m1, float m2, float m3) {
    return (m1 + m2 + m3) / 3.0;
}

// Function to add a student
void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        printf("\nStudent limit reached!\n");
        return;
    }

    printf("\n===== Add Student =====\n");

    printf("Enter Roll Number: ");
    scanf("%d", &students[studentCount].rollNo);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", students[studentCount].name);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &students[studentCount].marks1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &students[studentCount].marks2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &students[studentCount].marks3);

    students[studentCount].average =
        calculateAverage(
            students[studentCount].marks1,
            students[studentCount].marks2,
            students[studentCount].marks3
        );

    studentCount++;

    printf("\nStudent added successfully!\n");
}

// Function to display all students
void displayStudents() {
    if (studentCount == 0) {
        printf("\nNo students available.\n");
        return;
    }

    printf("\n================ STUDENT LIST ================\n");

    for (int i = 0; i < studentCount; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n", students[i].rollNo);
        printf("Name        : %s\n", students[i].name);
        printf("Subject 1   : %.2f\n", students[i].marks1);
        printf("Subject 2   : %.2f\n", students[i].marks2);
        printf("Subject 3   : %.2f\n", students[i].marks3);
        printf("Average     : %.2f\n", students[i].average);

        if (students[i].average >= 90)
            printf("Grade       : A+\n");
        else if (students[i].average >= 80)
            printf("Grade       : A\n");
        else if (students[i].average >= 70)
            printf("Grade       : B\n");
        else if (students[i].average >= 60)
            printf("Grade       : C\n");
        else if (students[i].average >= 50)
            printf("Grade       : D\n");
        else
            printf("Grade       : F\n");

        printf("---------------------------------------------\n");
    }
}

// Function to search for a student
void searchStudent() {
    int roll;
    int found = 0;

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &roll);

    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNo == roll) {
            printf("\n===== Student Found =====\n");
            printf("Roll Number : %d\n", students[i].rollNo);
            printf("Name        : %s\n", students[i].name);
            printf("Subject 1   : %.2f\n", students[i].marks1);
            printf("Subject 2   : %.2f\n", students[i].marks2);
            printf("Subject 3   : %.2f\n", students[i].marks3);
            printf("Average     : %.2f\n", students[i].average);

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nStudent with Roll Number %d not found.\n", roll);
    }
}

// Function to find the student with highest average
void findTopper() {
    if (studentCount == 0) {
        printf("\nNo students available.\n");
        return;
    }

    int topperIndex = 0;

    for (int i = 1; i < studentCount; i++) {
        if (students[i].average > students[topperIndex].average) {
            topperIndex = i;
        }
    }

    printf("\n========== CLASS TOPPER ==========\n");
    printf("Roll Number : %d\n", students[topperIndex].rollNo);
    printf("Name        : %s\n", students[topperIndex].name);
    printf("Average     : %.2f\n", students[topperIndex].average);
    printf("==================================\n");
}

// Function to display menu
void displayMenu() {
    printf("\n\n====================================\n");
    printf("       STUDENT MANAGEMENT SYSTEM\n");
    printf("====================================\n");
    printf("1. Add Student\n");
    printf("2. Display All Students\n");
    printf("3. Search Student\n");
    printf("4. Find Class Topper\n");
    printf("5. Exit\n");
    printf("====================================\n");
    printf("Enter your choice: ");
}

// Main function
int main() {
    int choice;

    printf("\nWelcome to Student Management System!\n");

    while (1) {
        displayMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                findTopper();
                break;

            case 5:
                printf("\nThank you for using the program!\n");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}