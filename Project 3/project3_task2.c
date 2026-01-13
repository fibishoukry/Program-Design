/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program helps to check if the kids'
answer is correct. It reads the size of
the sequence and the numbers in the
sequence. The output is the distint numbers
displayed in ascending order.
*/

#include <stdio.h>

//Function to find distinct elements in the array,
//stores them in the array result, and returns the 
//size of distinct numbers in the sequence. 
//n is the size of the array numbers and also the capacity of the array result.
int find_distinct(int numbers[], int n, int result[]) 
{
    //Initializing count of distinct numbers
    int distinct_count = 0;

    //Loop through each number in the input array
    int i;
    for(i = 0; i < n; i++) 
    {
        //Assuming the number is distinct
        int is_distinct = 1;

        //Checking if the number is already in the result array
        int j;
        for(j = 0; j < distinct_count; j++) 
        {
            if(numbers[i] == result[j]) 
            {
                //Found a duplicate, mark as not distinct
                is_distinct = 0;
                //Exit inner loop since we found a duplicate
                break;
            }
        }

        //If the number is distinct, add it to the result array
        if(is_distinct) 
        {
            //Storing the distinct number
            result[distinct_count] = numbers[i];
            //Incrementing the count of distinct numbers
            distinct_count++;
        }
    }

    //Return the number of distinct elements found
    return distinct_count; 
}

//Function to perform selection sort on an array after the distinct numbers are found
void selection_sort(int arr[], int n) 
{
    //Loop through each element of the array
    int i;
    for(i = 0; i < n - 1; i++) 
    {
        //Start with the current index as the minimum
        int min_index = i;

        //Find the index of the smallest element in the remaining unsorted array
        int j;
        for(j = i + 1; j < n; j++) 
        {
            if(arr[j] < arr[min_index]) 
            {
                //Update min_index if a smaller element is found
                min_index = j;
            }
        }

        //Swap the found minimum element with the first element of the unsorted part
        if(min_index != i) 
        {
            //Temporarily store the current element
            int temp = arr[i];
            //Place the minimum element at the current position
            arr[i] = arr[min_index];
            //Place the stored element at the position of the minimum
            arr[min_index] = temp;
        }
    }
}

int main() 
{
    //Variable to hold the size of the input sequence
    int size;
    //Variables for for loops
    int i, j;

    //Prompt user for the size of the sequence and reading it
    printf("Enter the size of sequence: ");
    scanf("%d", &size);

    //Declare arrays to hold the input numbers and distinct numbers
    //Array to hold the input numbers
    int numbers[size];
    //Array to hold distinct numbers
    int distinct_numbers[size];

    //Prompt user to enter the numbers in the sequence
    printf("Enter numbers: ");
    for(i = 0; i < size; i++) 
    {
        //Read each number into the numbers array
        scanf("%d", &numbers[i]);
    }

    //Call the find_distinct function to get the distinct numbers
    int distinct_count = find_distinct(numbers, size, distinct_numbers);

    //Sort the distinct numbers using the selection sort function
    selection_sort(distinct_numbers, distinct_count);

    //Output the distinct sorted numbers
    printf("Output: ");
    for(j = 0; j < distinct_count; j++) 
    {
        //Print each distinct number
        printf("%d", distinct_numbers[j]);
        if(j < distinct_count - 1) 
        {
            //Print a space between numbers, but not after the last one
            printf(" ");
        }
    }

    //Print a newline after the output
    printf("\n");

    return 0;
}