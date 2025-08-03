#include <stdio.h>
#include <cs50.h>

int main(void){
    int n = get_int("Number of scores: ");
    int scores[n];
    for (int i = 0; i < n; i++){
        scores[i] = get_int("Score: ");
    }
    float sum = 0;
    float avg;
    for (int i = 0; i < n; i++){
        sum += scores[i];
    }
    avg = sum / (float)n;
    printf("Average: %f\n", avg);
}