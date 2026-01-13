#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

// Adds a new student to the queue based on the number of attempts (descending order)
struct student *add_student(struct student *registration, char *name, char *netid, char cop2510_grade, double gpa, int attempts)
{
    struct student *new_student = malloc(sizeof(struct student));
    if(!new_student)
    {
        fprintf(stderr, "Memory allocation failed.\n");
        return registration;
    }

    // Initialize the new student's details
    strcpy(new_student->name, name);
    strcpy(new_student->netid, netid);
    new_student->cop2510_grade = cop2510_grade;
    new_student->gpa = gpa;
    new_student->attempts = attempts;
    new_student->next = NULL;

    // Insert at the beginning if the list is empty or the student has the most attempts
    if(!registration || registration->attempts < attempts)
    {
        new_student->next = registration;
        return new_student;
    }

    // Traverse the list to find the appropriate insertion point
    struct student *current = registration;
    while(current->next && current->next->attempts >= attempts)
    {
        current = current->next;
    }

    // Insert the new student at the found position
    new_student->next = current->next;
    current->next = new_student;

    return registration;
}

// Removes and returns the first student in the queue, printing their details
struct student *pop_student(struct student *registration)
{
    if(!registration)
    {  // Check if the queue is empty
        return NULL;
    }

    struct student *to_remove = registration;  // Save the student to be removed
    registration = registration->next;        // Update the head to the next student

    // Print the removed student's details
    printf("|----------------------|----------------------|---------|-----|----------|\n");
    printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
    printf("|----------------------|----------------------|---------|-----|----------|\n");
    printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
           to_remove->name, to_remove->netid, to_remove->cop2510_grade, to_remove->gpa, to_remove->attempts);
    printf("|----------------------|----------------------|---------|-----|----------|\n");

    free(to_remove);  // Free the memory allocated for the removed student
    return registration;
}

// Prints a list of all students currently in the queue
void list_students(struct student *registration)
{
    if(!registration)
    {  // Check if the queue is empty
        return;
    }

    // Print the table header
    printf("|----------------------|----------------------|---------|-----|----------|\n");
    printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
    printf("|----------------------|----------------------|---------|-----|----------|\n");

    // Traverse and print each student's details
    struct student *current = registration;
    while(current)
    {
        printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
               current->name, current->netid, current->cop2510_grade, current->gpa, current->attempts);
        printf("|----------------------|----------------------|---------|-----|----------|\n");
        current = current->next;
    }
}

// Lists all students with a GPA greater than or equal to the specified value
void list_gpa_min(struct student *registration, double gpa)
{
    int found = 0;

    struct student *current = registration;
    while(current)
    {
        if(current->gpa >= gpa)
        {
            if(!found)
            {
                printf("|----------------------|----------------------|---------|-----|----------|\n");
                printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
                printf("|----------------------|----------------------|---------|-----|----------|\n");
            }
            printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
                   current->name, current->netid, current->cop2510_grade, current->gpa, current->attempts);
            printf("|----------------------|----------------------|---------|-----|----------|\n");
            found = 1;
        }
        current = current->next;
    }

    if(!found)
    {
        return;
    }
}

// Lists all students with a COP2510 grade of at least the specified value
void list_cop2510_min(struct student *registration, int cop2510_grade)
{
    int found = 0;

    struct student *current = registration;
    while(current)
    {
        if(current->cop2510_grade <= cop2510_grade)
        {
            if(!found)
            {
                printf("|----------------------|----------------------|---------|-----|----------|\n");
                printf("| Name                 | NetID                | COP2510 | GPA | Attempts |\n");
                printf("|----------------------|----------------------|---------|-----|----------|\n");
            }
            printf("| %-20s | %-20s |       %c | %1.1f | %8d |\n",
                   current->name, current->netid, current->cop2510_grade, current->gpa, current->attempts);
            printf("|----------------------|----------------------|---------|-----|----------|\n");
            found = 1;
        }
        current = current->next;
    }

    if(!found)
    {
        return;
    }
}

// Clears all students from the queue, freeing allocated memory
struct student *clear_queue(struct student *registration)
{
    struct student *current = registration;
    while(current)
    {
        struct student *to_free = current;
        current = current->next;
        free(to_free);
    }
    return NULL;  // Return NULL as the queue is now empty
}