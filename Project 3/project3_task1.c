/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program determines if a sequence 
is a good sequence. It displays yes if 
it is a good sequence, otherwise it displays no.
*/

#include <stdio.h>

int main() 
{
    //Initializing variable for size of the array
    int size;

    //Prompting the user for the size of the sequence, then reading the user input
    printf("Enter the size of sequence: ");
    scanf("%d", &size);

    //Declaring an array to hold the sequence numbers based on the provided size
    int numbers[size];
    
    //Prompting the user to enter the numbers in the sequence
    printf("Enter numbers: ");
    for (int i = 0; i < size; i++) 
    {
        //Reading each number into the array
        scanf("%d", &numbers[i]);
    }

    //Flag to determine if the sequence is good
    //Assuming it is a good sequence initially
    int is_good = 1;

    //Checking each number in the sequence
    for (int i = 0; i < size; i++) 
    {
        int num = numbers[i];
        //Flag for perfect square
        int is_square = 0;
        
        //Checking if the number is a valid range [0, n) or a perfect square
        if (num >= 0 && num < size) 
        {
            //Valid case, moving to the next number
            continue;
        }

        //Checking if the number is a perfect square
        for (int j = 0; j * j <= num; j++) 
        {
            if (j * j == num) 
            {
                //Found a perfect square
                is_square = 1;
                //No need to check further
                break;
            }
        }

        //If it's neither in the valid range nor a perfect square, mark it as not good
        if (!is_square) 
        {
            //Not a good sequence
            is_good = 0;
            //Exit the loop early
            break;
        }
    }

    //Outputting the result based on the is_good flag
    if (is_good) 
    {
        //Outputting "yes" if the sequence is good
        printf("Output: yes\n");
    }
    else
    {
        //Outputting "no" if the sequence is not good
        printf("Output: no\n");
    }

    return 0;
}