/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program takes a two-word string input from the user, 
splits it into two separate words, and then displays each word 
individually. It handles input that may contain multiple 
spaces between or around the words.
*/

#include <stdio.h>

//Function to read a line of input (up to 1000 characters) until a newline character is encountered
void read_line(char *input) 
{
    char ch;
    //Read each character until a newline character is found
    while((ch = getchar()) != '\n') 
    {
        *input++ = ch;  //Store the character in the input string and move the pointer forward
    }
    *input = '\0';  //Mark the end of the string with a null terminator
}

//Function to split the input string into two words
void split(char *input, char *word1, char *word2) 
{
    //Skip any leading whitespaces at the beginning of the input
    while(*input == ' ') input++;

    //Copy characters into word1 until a space or end of string is encountered
    while(*input != ' ' && *input != '\0') 
    {
        *word1++ = *input++;  //Copy each character and move both pointers forward
    }
    *word1 = '\0';  //Mark the end of word1 with a null terminator

    //Skip any spaces between the first and second words
    while(*input == ' ') input++;

    //Copy characters into word2 until a space or end of string is encountered
    while(*input != ' ' && *input != '\0') 
    {
        *word2++ = *input++;  //Copy each character and move both pointers forward
    }
    *word2 = '\0';  //Mark the end of word2 with a null terminator
}

int main() 
{
    char input[1000], word1[1000], word2[1000];  //Arrays to hold the input and the two split words

    //Prompt the user for input
    printf("Enter input: ");
    read_line(input);  //Read the entire line of input into the 'input' array

    //Call the split function to separate the input into two words
    split(input, word1, word2);

    //Display each word on a new line
    printf("Word #1: %s\n", word1);
    printf("Word #2: %s\n", word2);

    return 0;
}