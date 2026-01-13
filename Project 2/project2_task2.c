/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program reads sequences inputed
by the user and says who won the game.
each player receives one point per vowel 
({'a', 'e', 'i', 'o', 'u'}), 
two points per popular consonant 
({'t', 'n', 's', 'r', 'h'}), 
and three points for any other letter.
*/

#include <stdio.h>

int main() 
{
    //Inititalizing variables
    int score_marjorie = 0;
    int score_john = 0;
    char ch;

    //Prompt and read Marjorie's sequence
    printf("Enter the first sequence: ");
    //While character is not a new line
    while((ch = getchar()) != '\n') 
    {
        //Ignore whitespace
        if(ch != ' ') 
        {
            //If character a vowel
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') 
            {
                //1 point for vowels
                score_marjorie += 1;
            } 
            //If character a popular consonant
            else if(ch == 't' || ch == 'n' || ch == 's' || ch == 'r' || ch == 'h') 
            {
                //2 points for popular consonants
                score_marjorie += 2;
            }
            //If character any other letter
            else
            {
                //3 points for other letters
                score_marjorie += 3;
            }
        }
    }

    //Prompt and read John's sequence
    printf("Enter the second sequence: ");
    //While character is not a new line
    while((ch = getchar()) != '\n') 
    {
        //Ignore whitespace
        if(ch != ' ') 
        {
            //If character a vowel
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            {
                //1 point for vowels
                score_john += 1;
            }
            //If character a popular consonant
            else if(ch == 't' || ch == 'n' || ch == 's' || ch == 'r' || ch == 'h')
            {
                //2 points for popular consonants
                score_john += 2;
            }
            //If character any other letter
            else
            {
                //3 points for other letters
                score_john += 3;
            }
        }
    }

    //Determine the winner
    //If Marjorie has more points than John
    if(score_marjorie > score_john)
    {
        printf("Marjorie wins!\n");
    }
    //If John has more points than Marjorie
    else if(score_john > score_marjorie)
    {
        printf("John wins!\n");
    }
    //If scores are tied
    else
    {
        printf("Play again!\n");
    }

    return 0;
}