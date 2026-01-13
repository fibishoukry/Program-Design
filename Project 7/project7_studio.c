/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program reads in data from a file, finds out
who has taken more than a certain number of lessons,
and writes the results to an output file.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CUSTOMERS 200    //Maximum number of customers that can be processed
#define MAX_STR_LEN 100      //Maximum length for email and name strings

//Define the customer structure to hold customer data
struct customer 
{
    char email[MAX_STR_LEN];
    int lessons;
    char name[MAX_STR_LEN];
};

//Searches for customers with lessons > num_lessons and stores them in result array
//Returns the count of customers matching the condition
int search(struct customer list[], int n, int num_lessons, struct customer result[]);

int main() 
{
    //Arrays to store all customers and filtered customers
    struct customer customers[MAX_CUSTOMERS];  
    struct customer filtered[MAX_CUSTOMERS];   
    int num_customers = 0;                     // Total number of customers read from the file
    int num_filtered = 0;                      // Total number of customers matching the condition
    int num_lessons;                           // User-specified threshold for filtering
    FILE *input_file, *output_file_ptr;        // File pointers for input and output files

    //Open the input file for reading
    input_file = fopen("customers.csv", "r");
    if(input_file == NULL) 
    {
        // Check if the file was successfully opened
        printf("Error: Unable to open input file.\n");
        return 1;
    }

    //Read data from the input file and populate the customers array
    //Each line in the file is formatted as: email, lessons, name
    while(fscanf(input_file, "%[^,],%d,%[^\n]\n", customers[num_customers].email, &customers[num_customers].lessons, customers[num_customers].name) == 3)
    {
        num_customers++; //Increment the count of customers
    }
    fclose(input_file); //Close the input file

    //Prompt the user to enter the threshold for the number of lessons
    printf("Enter number of lessons: ");
    scanf("%d", &num_lessons);

    //Call the search function to filter customers
    //The function will store the results in the filtered array
    num_filtered = search(customers, num_customers, num_lessons, filtered);

    //Open the output file (result.csv) for writing
    output_file_ptr = fopen("result.csv", "w");
    if(output_file_ptr == NULL) 
    {
        //Check if the file was successfully opened
        printf("Error: Unable to open output file.\n");
        return 1;
    }

    //Write the filtered customers to the output file in the required format
    //Each line is formatted as: email, lessons, name
    for(int i = 0; i < num_filtered; i++)
    {
        fprintf(output_file_ptr, "%s, %d, %s\n", filtered[i].email, filtered[i].lessons, filtered[i].name);
    }
    fclose(output_file_ptr); //Close the output file

    //Notify the user of the output file name as per the required format
    printf("Output file name: result.csv\n");
    return 0;
}

//Function to search for customers with lessons > num_lessons
int search(struct customer list[], int n, int num_lessons, struct customer result[])
{
    int count = 0; //Initialize the count of matching customers
    for(int i = 0; i < n; i++)
    {
        //Iterate through each customer
        if(list[i].lessons > num_lessons)
        {
            //Check if the customer meets the condition
            result[count] = list[i]; //Add the customer to the result array
            count++; //Increment the count of matching customers
        }
    }
    return count; //Return the total count of matching customers
}