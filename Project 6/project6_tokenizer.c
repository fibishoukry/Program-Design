/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program is a tokenizer. It converts text into a sequence
of tokens. It processes a text file to convert each unique word 
into a numeric token. It reads the input text, identifies unique 
words, sorts them alphabetically, and assigns a token to each based 
on this order. Then, it replaces each word in the text with its 
corresponding token, outputting the result in a specified format. 
The output file contains the count of unique words, the sorted 
list of unique words, and tokenized sentences from the input text, 
with each word replaced by its token number.
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_WORDS 10000      //Maximum number of unique words we can store
#define MAX_WORD_LENGTH 50   //Maximum length of each word

//Structure to hold unique words and their assigned tokens
struct Word
{
    char word[MAX_WORD_LENGTH];  //Array to store the word
    int token;                   //Token number assigned to the word
};

//Function to compare words alphabetically
int compare_words(const void *a, const void *b)
{
    //Explicitly dereference the pointers and then access the 'word' field
    struct Word *wordA = (struct Word *)a;
    struct Word *wordB = (struct Word *)b;

    //Compare the 'word' field of the two structures using strcmp
    return strcmp((*wordA).word, (*wordB).word);
}

//Function to find a word's token using linear search
int find_token(struct Word *words, int word_count, const char *word)
{
    //Loop through all words in the array and return the token number if the word matches
    for(int i = 0; i < word_count; i++)
    {
        //Explicitly dereference the pointer and compare the 'word' field
        if(strcmp((*words).word, word) == 0)
        {
            return (*words).token;  //Return token if word matches
        }
        words++;  //Move to the next word in the array
    }
    return -1;  //If word is not found, return -1
}

int main(int argc, char *argv[])
{
    //Check if the correct number of command-line arguments are passed
    if(argc != 3)
    {
        //Print error message
        printf("Usage: %s input_file output_file\n", argv[0]);
        return 1;  //Return with error code if arguments are incorrect
    }

    //Open the input and output files
    FILE *input_file = fopen(argv[1], "r");
    FILE *output_file = fopen(argv[2], "w");
    if(!input_file || !output_file) 
    {
        //If file opening fails, print an error and exit
        printf("Error opening file.\n");
        return 1;
    }

    struct Word words[MAX_WORDS];    //Array to store unique words
    int word_count = 0;              //Variable to keep track of the number of unique words
    char buffer[MAX_WORD_LENGTH];    //Temporary buffer to hold each word as it's read

    //Read words from the input file and store unique ones
    while(fscanf(input_file, "%s", buffer) == 1)
    {
        size_t len = strlen(buffer);  //Get the length of the word

        //If the word ends with a period, remove it
        if(buffer[len - 1] == '.')
        {
            buffer[len - 1] = '\0';  //Null-terminate the word after removing the period
        }

        //Check if the word is unique (not already in the list of words)
        int is_unique = 1;
        for(int i = 0; i < word_count; i++)
        {
            if(strcmp(words[i].word, buffer) == 0)
            {
                is_unique = 0;  //Word is already in the list, so it's not unique
                break;
            }
        }

        //If the word is unique, add it to the list of words
        if(is_unique)
        {
            strcpy(words[word_count].word, buffer);  //Copy the word into the array
            word_count++;  //Increment the word count
        }
    }

    //Sort the words alphabetically and assign tokens
    qsort(words, word_count, sizeof(struct Word), compare_words);  //Sort the words alphabetically

    //After sorting, assign tokens starting from 1
    for(int i = 0; i < word_count; i++)
    {
        words[i].token = i + 1;  //Assign tokens in order (1, 2, 3, ...)
    }

    //Output the sorted list of unique words with their tokens
    fprintf(output_file, "%d\n", word_count);  //Write the number of unique words
    for(int i = 0; i < word_count; i++)
    {
        fprintf(output_file, "%s\n", words[i].word);  //Write each word to the output file
    }

    //Re-open the input file to output tokenized sentences
    input_file = fopen(argv[1], "r");  //Reopen the input file from the beginning

    //Loop through the file again to tokenize the sentences
    while (fscanf(input_file, "%s", buffer) == 1)
    {
        size_t len = strlen(buffer);
        int end_of_sentence = 0;  //Flag to track if the current word is the last in a sentence

        //If the word ends with a period, mark the end of a sentence and remove the period
        if(buffer[len - 1] == '.')
        {
            buffer[len - 1] = '\0';  //Null-terminate the word after removing the period
            end_of_sentence = 1;
        }

        //Find the token for the word and print it to the output file
        int token_number = find_token(words, word_count, buffer);
        if(token_number != -1)
        {
            fprintf(output_file, "%d", token_number);
            if(end_of_sentence)
            {
                fprintf(output_file, "\n");  //New line for each sentence
            }
            else
            {
                fprintf(output_file, " ");  //Space between words
            }
        }
    }

    //Clean up and close files
    fclose(input_file);
    fclose(output_file);

    return 0;
}