/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program is a student queue management system 
designed for organizing and managing a list of 
students registering for a course (e.g., COP2510). 
It uses a linked list to represent the queue and 
allows the user to perform the operations interactively.
It demonstrates the use of linked lists, dynamic memory 
allocation, and modular programming in C while providing a 
practical solution for queue management.
*/

#include <stdio.h>
#include "student.h" // Include the header for student-related functions

int main()
{
    char code;                        // User's selected operation code
    char name[NAME_LEN+1];            // Temporary buffer for the student's name
    char netid[NETID_LEN+1];          // Temporary buffer for the student's NetID
    char cop2510_grade;               // Temporary buffer for the student's COP2510 grade
    double gpa;                       // Temporary buffer for the student's GPA
    int attempts;                     // Temporary buffer for the student's attempts

    struct student *registration = NULL;  // Head of the student queue

    // Display help menu
    printf("List of operation codes:\n");
    printf("\t'h' for help;\n");
    printf("\t'a' for adding a student to the queue;\n");
    printf("\t'p' for removing a student from the queue;\n");
    printf("\t'l' for listing all students in the queue;\n");
    printf("\t'g' for searching students with a minimum GPA;\n");
    printf("\t'c' for searching students with a minimum grade in COP2510;\n");
    printf("\t'q' to quit.\n");
    printf("\n");

    for(;;)
    {  // Infinite loop to process user commands
        printf("Enter operation code: ");
        scanf(" %c", &code);
        while(getchar() != '\n');  // Clear the input buffer

        switch(code)
        {
            case 'h':
                // Display help menu again
                printf("List of operation codes:\n");
                printf("\t'h' for help;\n");
                printf("\t'a' for adding a student to the queue;\n");
                printf("\t'p' for removing a student from the queue;\n");
                printf("\t'l' for listing all students in the queue;\n");
                printf("\t'g' for searching students with a minimum GPA;\n");
                printf("\t'c' for searching students with a minimum grade in COP2510;\n");
                printf("\t'q' to quit.\n");
                break;
            case 'a':
                printf("Enter the name of the student: ");
                scanf(" %[^\n]", name);
                printf("Enter the NetID of the student: ");
                scanf(" %s", netid);
                printf("Enter the COP2510 letter grade: ");
                scanf(" %c", &cop2510_grade);
                printf("Enter the GPA: ");
                scanf("%lf", &gpa);
                printf("Enter the number of previous attempts: ");
                scanf("%d", &attempts);
                registration = add_student(registration, name, netid, cop2510_grade, gpa, attempts);
                break;
            case 'p':
                registration = pop_student(registration);
                break;
            case 'l':
                list_students(registration);
                break;
            case 'g':
                printf("Enter the GPA: ");
                scanf("%lf", &gpa);
                list_gpa_min(registration, gpa);
                break;
            case 'c':
                printf("Enter the COP2510 letter grade: ");
                scanf(" %c", &cop2510_grade);
                list_cop2510_min(registration, cop2510_grade);
                break;
            case 'q':
                registration = clear_queue(registration);
                return 0;  // Exit the program
            default:
                printf("Illegal operation code!\n");
        }
        printf("\n");
    }
}