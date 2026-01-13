#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

//////////////////////
// data definitions //
//////////////////////

#define NAME_LEN 100
#define NETID_LEN 40

struct student {
    char name[NAME_LEN+1], netid[NETID_LEN+1], cop2510_grade;
    double gpa;
    int attempts;
    struct student *next;
};

/////////////////////////
// function prototypes //
/////////////////////////

void help();
void read(char *name, char *netid, char *cop2510_grade, double *gpa, int *attempts);
struct student *add_student(struct student *registration, char *name, char *netid, char cop2510_grade, double gpa, int attempts);
struct student *pop_student(struct student *registration);
void list_students(struct student *registration);
void list_gpa_min(struct student *registration, double gpa);
void list_cop2510_min(struct student *registration, int cop2510_grade);
struct student *clear_queue(struct student *registration);

///////////////////
// main function //
///////////////////

int main() {
    char code;
    char name[NAME_LEN+1], netid[NETID_LEN+1], cop2510_grade;
    double gpa;
    int attempts;

    struct student *registration = NULL;

    help();
    printf("\n");

    for (;;) {
        // Read operation code
        printf("Enter operation code: ");
        scanf(" %c", &code);
        while (getchar() != '\n') /* skips to end of line */
            ;

        // Run operation
        switch (code) {
            case 'h':
                help();
                break;
            case 'a':
                read(name, netid, &cop2510_grade, &gpa, &attempts);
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
                while (getchar() != '\n');
                list_gpa_min(registration, gpa);
                break;
            case 'c':
                printf("Enter the COP2510 letter grade: ");
                scanf(" %c", &cop2510_grade);
                while (getchar() != '\n');
                list_cop2510_min(registration, cop2510_grade);
                break;
            case 'q':
                registration = clear_queue(registration);
                return 0;
            default:
                printf("Illegal operation code!\n");
        }
        printf("\n");
    }
}

//////////////////////////
// function definitions //
//////////////////////////

void help() {
    printf("List of operation codes:\n");
    printf("\t'h' for help;\n");
    printf("\t'a' for adding a student to the queue;\n");
    printf("\t'p' for removing a student from the queue;\n");
    printf("\t'l' for listing all students in the queue;\n");
    printf("\t'g' for searching students with a minimum GPA;\n");
    printf("\t'c' for searching students with a minimum grade in COP2510;\n");
    printf("\t'q' to quit.\n");
}

void read(char *name, char *netid, char *cop2510_grade, double *gpa, int *attempts) {
    if (name != NULL) {
        printf("Enter the name of the student: ");
        scanf(" %[^\n]", name);
    }
    if (netid != NULL) {
        printf("Enter the NetID of the student: ");
        scanf(" %s", netid);
    }
    if (cop2510_grade != NULL) {
        printf("Enter the COP2510 letter grade: ");
        scanf(" %c", cop2510_grade);
    }
    if (gpa != NULL) {
        printf("Enter the GPA: ");
        scanf(" %lf", gpa);
    }
    if (attempts != NULL) {
        printf("Enter the number of previous attempts: ");
        scanf(" %d", attempts);
    }
}

/////////////////////////////////////////////////////////
// WARNING - WARNING - WARNING - WARNING - WARNING     //
/////////////////////////////////////////////////////////
// Do not modify anything before this point, otherwise //
// your solution will be considered incorrect.         //
/////////////////////////////////////////////////////////

/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program manages a queue of students intending to enroll in
COP3514 in upcoming semesters. It uses a linked list to store
and manage student records, implementing various functionalities
for a queue-based system. It's designed to mimic a registration
system, enabling efficient student queue management with a focus
on functionality, memory management, and modular design.
*/

struct student *add_student(struct student *registration, char *name, char *netid, char cop2510_grade, double gpa, int attempts) {
    // Allocate memory for the new student
    struct student *new_student = malloc(sizeof(struct student));
    if (!new_student) { // Check if memory allocation was successful
        fprintf(stderr, "Memory allocation failed.\n");
        return registration; // Return the original list if memory allocation fails
    }

    // Populate the new student's data
    strcpy(new_student->name, name);           
    strcpy(new_student->netid, netid);         
    new_student->cop2510_grade = cop2510_grade; 
    new_student->gpa = gpa;                    
    new_student->attempts = attempts;         
    new_student->next = NULL;                  

    // Case 1: If the list is empty or the new student has the highest number of attempts
    if (!registration || registration->attempts < attempts) {
        new_student->next = registration; // Point the new student to the current head
        return new_student;               // The new student becomes the new head of the list
    }

    // Case 2: Traverse the list to find the correct position for the new student
    struct student *current = registration;
    while (current->next && current->next->attempts >= attempts) {
        current = current->next; // Move to the next student in the list
    }

    // Insert the new student into the list
    // The new student is inserted after 'current' and before 'current->next'
    new_student->next = current->next; // Point the new student to the next student in the list
    current->next = new_student;       // Update 'current' to point to the new student

    return registration; // Return the updated list
}


//Removes the first student from the queue and prints their details
struct student *pop_student(struct student *registration) {
    if (!registration) { //Check if the queue is empty
        return NULL;
    }

    //Remove the first student from the queue
    struct student *to_remove = registration;
    registration = registration->next;

    //Print the removed student's details in a tabular format
    printf("|----------------------|----------------------|---------|-----|----------|\n");
    printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
    printf("|----------------------|----------------------|---------|-----|----------|\n");
    printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
           to_remove->name, to_remove->netid, to_remove->cop2510_grade, to_remove->gpa, to_remove->attempts);
    printf("|----------------------|----------------------|---------|-----|----------|\n");

    free(to_remove); //Free memory allocated for the removed student
    return registration;
}

//Lists all students currently in the queue
void list_students(struct student *registration) {
    if (!registration) { //Check if the queue is empty
        return;
    }

    //Print the header of the table
    printf("|----------------------|----------------------|---------|-----|----------|\n");
    printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
    printf("|----------------------|----------------------|---------|-----|----------|\n");

    //Iterate through the queue and print each student's details
    struct student *current = registration;
    while (current) {
        printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
               current->name, current->netid, current->cop2510_grade, current->gpa, current->attempts);
        printf("|----------------------|----------------------|---------|-----|----------|\n");
        current = current->next;
    }
}

//Lists students with a GPA greater than or equal to a specified value
void list_gpa_min(struct student *registration, double gpa) {
    int found = 0; //Flag to check if any student meets the criteria

    struct student *current = registration;
    while(current) {
        if (current->gpa >= gpa) {
            //Print the header only once when the first matching student is found
            if (!found) {
                printf("|----------------------|----------------------|---------|-----|----------|\n");
                printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
                printf("|----------------------|----------------------|---------|-----|----------|\n");
            }
            printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
                   current->name, current->netid, current->cop2510_grade, current->gpa, current->attempts);
            printf("|----------------------|----------------------|---------|-----|----------|\n");
            found = 1; // Mark that a matching student was found
        }
        current = current->next;
    }

    if (!found) { //If no students meet the criteria
        return;
    }
}

//Lists students with a COP2510 grade greater than or equal to a specififed value
void list_cop2510_min(struct student *registration, int cop2510_grade) {
    int found = 0; //Flag to check if any student meets the criteria

    struct student *current = registration;
    while (current) {
        if (current->cop2510_grade <= cop2510_grade) {
            if(!found)
            {
                printf("|----------------------|----------------------|---------|-----|----------|\n");
                printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
                printf("|----------------------|----------------------|---------|-----|----------|\n");
            }
            //Print the student's details if they meet the criteria
            printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
                   current->name, current->netid, current->cop2510_grade, current->gpa, current->attempts);
            printf("|----------------------|----------------------|---------|-----|----------|\n");
            found = 1;
        }
        current = current->next;
    }

    if (!found) { //If no students meet the criteria
        return;
    }
}

//Clears the entire queue and frees all allocated memory
struct student *clear_queue(struct student *registration) {
    struct student *current = registration;
    while (current) {
        struct student *to_free = current;
        current = current->next;
        free(to_free); //Free memory for each student in the queue
    }
    return NULL; //The queue is now empty
}