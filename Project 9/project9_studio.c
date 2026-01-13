/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program reads customer data from a file, 
sorts it by the number of lessons using Quick Sort,
and writes the sorted data to an output file.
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

//Comparison function for Quick Sort
int compare_lessons(const void *a, const void *b)
{
    const struct customer *custA = (const struct customer *)a;
    const struct customer *custB = (const struct customer *)b;

    return custB->lessons - custA->lessons; //Sort in descending order of lessons
}

int main()
{
    struct customer customers[MAX_CUSTOMERS];  //Array to store all customers
    int num_customers = 0;                     //Total number of customers read from the file
    FILE *input_file, *output_file;            //File pointers for input and output files

    //Open the input file for reading
    input_file = fopen("customers.csv", "r");
    if(input_file == NULL)
    {
        printf("Error: Unable to open input file.\n");
        return 1;
    }

    //Read data from the input file and populate the customers array
    //Each line in the file is formatted as: email, lessons, name
    while(fscanf(input_file, "%[^,],%d,%[^\n]\n", customers[num_customers].email, &customers[num_customers].lessons, customers[num_customers].name) == 3)
    {
        num_customers++;
    }
    fclose(input_file); //Close the input file

    //Use qsort to sort the customers by the number of lessons
    qsort(customers, num_customers, sizeof(struct customer), compare_lessons);

    //Open the output file (result.csv) for writing
    output_file = fopen("result.csv", "w");
    if(output_file == NULL)
    {
        printf("Error: Unable to open output file.\n");
        return 1;
    }

    //Write the sorted customers to the output file in the required format
    //Each line is formatted as: email, lessons, name
    for(int i = 0; i < num_customers; i++)
    {
        fprintf(output_file, "%s,%d,%s\n", customers[i].email, customers[i].lessons, customers[i].name);
    }
    fclose(output_file); //Close the output file

    //Notify the user of the output file name as per the required format
    printf("Output file name: result.csv\n");
    return 0;
}