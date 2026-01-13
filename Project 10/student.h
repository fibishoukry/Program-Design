#ifndef STUDENT_H
#define STUDENT_H

// Define constants for string lengths
#define NAME_LEN 100  // Maximum length for a student's name
#define NETID_LEN 40  // Maximum length for a student's NetID

// Struct definition for a student record
struct student
{
    char name[NAME_LEN+1];     // Student's full name
    char netid[NETID_LEN+1];   // Student's NetID
    char cop2510_grade;        // Letter grade in COP2510
    double gpa;                // Grade Point Average (GPA)
    int attempts;              // Number of previous attempts in COP2510
    struct student *next;      // Pointer to the next student in the queue
};

// Function prototypes
struct student *add_student(struct student *registration, char *name, char *netid, char cop2510_grade, double gpa, int attempts);
struct student *pop_student(struct student *registration);
void list_students(struct student *registration);
void list_gpa_min(struct student *registration, double gpa);
void list_cop2510_min(struct student *registration, int cop2510_grade);
struct student *clear_queue(struct student *registration);

#endif // STUDENT_H