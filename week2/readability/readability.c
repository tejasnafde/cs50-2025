#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int get_sentences(string text);
int get_words(string text);
int get_letters(string text);

int main(void){
    string text = get_string("Text: ");
    int sentences = get_sentences(text);
    int words = get_words(text);
    int letters = get_letters(text);
    // printf("letters: %i\n", letters);
    // printf("words: %i\n", words);
    // printf("sentences: %i\n", sentences);
    float L = (float)letters / words * 100;
    float S = (float)sentences / words * 100;
    // printf("L: %f\n", L);
    // printf("S: %f\n", S);
    int index = round(0.0588 * L - 0.296 * S - 15.8);
    // printf("index: %i\n", index);
    if (index < 1){
        printf("Before Grade 1\n");
    }
    else if (index >= 16){
        printf("Grade 16+\n");
    }
    else{
        printf("Grade %i\n", index);
    }
}

int get_sentences(string text){
    int sentences = 0;
    for (int i =0; i <= strlen(text); i++){
        if (text[i] == '.' || text[i] == '!' || text[i] == '?'){
            sentences++;
        }
    }
    return sentences;
}

int get_words(string text){
    int words = 0;
    for (int i = 0; i <= strlen(text); i++){
        if (text[i] == ' '){
            words++;
        }
    }
    return words+1;
}

int get_letters(string text){
    int letters = 0;
    for (int i = 0; i <= strlen(text); i++){
        if (isalpha(text[i])){
            letters++;
        }
    }
    return letters;
}