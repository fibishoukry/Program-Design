/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program calculates the number of
oscillating performances for a student.
An oscillating performance is a grade that's
either strictly greater than all previous
grades or strictly lower.
The first grade in the sequence is never 
considered oscillating.
*/

#include <stdio.h>

int main() 
{
    //Initializing variables for keeping track of grades
    int num_grades, grade;
    int max, min;
    int oscillating = 0;

    //Prompting user for input and saving responses
    printf("Enter the number of grades: ");
    scanf("%d", &num_grades);

    //If number of grades is 0 or negative, no oscillating
    if(num_grades <= 0) 
    {
        printf("0\n");
        return 0;
    }

    //Read the first grade
    printf("Enter the grades: ");
    scanf("%d", &grade);
    max = min = grade;

    //If number of grades is 1, no oscillating
    if(num_grades == 1) 
    {
        printf("0\n");
        return 0;
    }

    //Processing the rest of the grades
    for(int i = 1; i < num_grades; i++) 
    {
        //Reading next grade from input
        int next_grade;
        scanf("%d", &next_grade);

        //Check if next grade is oscillating
        if(next_grade > max) 
        {
            //Next grade is greater than all previous grades
            oscillating++;
            //Update maximum grade
            max = next_grade;
        } 
        else if(next_grade < min) 
        {
            //Next grade is less than all previous grades
            oscillating++;
            //Update the minimum grade
            min = next_grade;
        }
    }

    //Print number of oscillating performances
    printf("%d\n", oscillating);

    return 0;
}