#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

int get_score(string word);

int main(void){
    string word_1 = get_string("Player 1: ");
    string word_2 = get_string("Player 2: ");
    int score_1, score_2 = 0;
    score_1 = get_score(word_1);
    score_2 = get_score(word_2);
    if (score_1 > score_2){
        printf("Player 1 wins!\n");
    }
    else if (score_2 > score_1){
        printf("Player 2 wins!\n");
    }
    else{
        printf("Tie!\n");
    }
}

int get_score(string word){
    int points [] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
    int score = 0;
    for (int i = 0; i < strlen(word); i++){
        if (isalpha(word[i])){
        score = score + points[toupper(word[i]) - 'A'];
        }
    }
    return score;
}