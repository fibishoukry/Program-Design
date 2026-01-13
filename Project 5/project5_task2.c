/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program is a modified version of project 2 task 2 to use 
command-line arguments, with a function calculate_score to score 
each word based on the specified rules. It calculates scores for 
two input words, checks the number of arguments provided, and 
announces the winner based on the calculated scores.
*/

#include <stdio.h>
#include <stdlib.h>

//Function to calculate the score of a word based on specified scoring rules
int calculate_score(char *word) 
{
    int score = 0;  //Initialize score to 0
    
    //Loop through each character of the word
    while(*word != '\0') 
    {
        //If the character is a vowel, add 1 point
        if(*word == 'a' || *word == 'e' || *word == 'i' || *word == 'o' || *word == 'u') 
        {
            score += 1;
        }
        //If the character is a popular consonant, add 2 points
        else if(*word == 't' || *word == 'n' || *word == 's' || *word == 'r' || *word == 'h') 
        {
            score += 2;
        }
        //For any other character, add 3 points
        else 
        {
            score += 3;
        }
        word++;  //Move the pointer to the next character
    }
    
    return score;  //Return the final score of the word
}

int main(int argc, char *argv[]) 
{
    //Check if exactly three arguments are passed (program name, word1, word2)
    if(argc != 3) 
    {
        printf("invalid number of arguments\n");
        return 1;  //Exit the program with an error code
    }

    //Calculate scores for both words by calling calculate_score
    int score_marjorie = calculate_score(argv[1]);  //Score for the first word (argv[1])
    int score_john = calculate_score(argv[2]);      //Score for the second word (argv[2])

    //Determine the winner based on the scores
    if(score_marjorie > score_john) 
    {
        printf("Marjorie wins!\n");  //Print if the first word has a higher score
    }
    else if(score_john > score_marjorie) 
    {
        printf("John wins!\n");      //Print if the second word has a higher score
    }
    else
    {
        printf("Play again!\n");     //Print if scores are tied
    }

    return 0;
}