/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program simulates multiple rounds 
of a board game played by two players, 
Marjorie and John. The board consists of 
numbers arranged in a row, and in each turn, 
the players pick a number from either the start 
or the end of the row. Both players always select 
the largest available number, aiming to maximize 
their total score. The player with the highest 
total score at the end of the round wins. 
The game alternates who starts the round between 
Marjorie and John, with Marjorie starting the first round.
*/

#include <stdio.h>

void round_result(int *board, int n, int is_marjorie_start) 
{
    int *left = board; // Pointer to the first number on the board
    int *right = board + n - 1; // Pointer to the last number on the board
    int marjorie_sum = 0, john_sum = 0; // Scores for Marjorie and John
    
    // is_marjorie_start: Flag to indicate if Marjorie starts the round (1 if true, 0 if John starts)
    // Initialize whose turn it is: Marjorie if is_marjorie_start is true, John otherwise
    int is_marjorie_turn = is_marjorie_start;
    
    // Loop while there are numbers remaining on the board
    while(left <= right)
    {
        // Each player chooses either the first (pointed by left) or last (pointed by right) number
        if(is_marjorie_turn)
        {
            // Marjorie's turn: pick the larger of the two available numbers
            if(*left > *right)
            {
                marjorie_sum += *left;  // Add the first number to Marjorie's score
                left++;                 // Move the pointer to the next number from the left
            }
            else
            {
                marjorie_sum += *right; // Add the last number to Marjorie's score
                right--;                // Move the pointer to the next number from the right
            }
        }
        else
        {
            // John's turn: pick the larger of the two available numbers
            if(*left > *right)
            {
                john_sum += *left;      // Add the first number to John's score
                left++;                 // Move the pointer to the next number from the left
            }
            else
            {
                john_sum += *right;     // Add the last number to John's score
                right--;                // Move the pointer to the next number from the right
            }
        }
        // Switch the turn to the other player
        is_marjorie_turn = !is_marjorie_turn;
    }
    
    // After all numbers are picked, compare the scores and print the result
    if(marjorie_sum > john_sum)
    {
        printf("Marjorie\n"); // Marjorie wins
    }
    else if(john_sum > marjorie_sum)
    {
        printf("John\n"); // John wins
    }
    else
    {
        printf("Draw\n"); // The game is a draw
    }
}

int main() 
{
    int T;  // Number of rounds
    scanf("%d", &T);  // Read the number of rounds

    int round = 1;  // Round counter to alternate the starting player (Marjorie starts in odd rounds)
    while (T--)
    {
        int N;  // Number of numbers on the board for this round
        scanf("%d", &N);

        int board[N];  // Array to hold the numbers on the board
        for (int *ptr = board; ptr < board + N; ptr++)
        {
            scanf("%d", ptr);  // Read each number into the board using pointer arithmetic
        }

        // Determine who starts the round: Marjorie starts if round is odd, John if round is even
        int is_marjorie_start = (round % 2 != 0);
        
        // Simulate the round and print the result
        round_result(board, N, is_marjorie_start);
        
        // Move to the next round
        round++;
    }

    return 0;
}