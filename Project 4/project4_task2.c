/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program calculates and prints, 
for each position in an array, how many 
times the number at that position has appeared 
before and after that position in the array.
*/

#include <stdio.h>

// Function to calculate and print the B (Before) and A (After) counts for each element in the array
void before_after(int *array, int n)
{
    // Pointer variables used for iterating over the array
    int *current, *prev, *next;
    
    // Loop over each element in the array using the pointer 'current'
    for(current = array; current < array + n; current++)
    {
        int B = 0; // B is the count of how many times the current number appeared BEFORE this position
        int A = 0; // A is the count of how many times the current number will appear AFTER this position

        // Calculate B (Before):
        // Loop through all elements before 'current' to count how many times the current number has appeared
        for(prev = array; prev < current; prev++)
        {
            if(*prev == *current)
            {
                B++; // Increment B if the same number is found before the current position
            }
        }

        // Calculate A (After):
        // Loop through all elements after 'current' to count how many times the current number will appear
        for(next = current + 1; next < array + n; next++)
        {
            if(*next == *current)
            {
                A++; // Increment A if the same number is found after the current position
            }
        }

        // Print the results for the current element (B and A counts)
        printf("%d %d\n", B, A);
    }
}

int main() 
{
    int N;
    
    // Read the size of the array
    scanf("%d", &N);
    
    // Declare an array of size N
    int array[N];
    
    // Read the array elements using pointer arithmetic instead of array indexing
    for(int *ptr = array; ptr < array + N; ptr++)
    {
        scanf("%d", ptr); // Use pointer 'ptr' to read each element
    }
    
    // Call the function to calculate and print the results
    before_after(array, N);
    
    return 0;
}