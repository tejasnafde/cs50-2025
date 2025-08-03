#include <stdio.h>
#include <cs50.h>
#include <string.h>

// int string_length(string s);

int main(void){
    string name = get_string("What's your name?\n");
    int length = strlen(name);
    printf("Your name has %i letters\n", length);
}

// int string_length(string s){
//     int n = 0;
//     while (s[n] != '\0'){
//         n++;
//     }
//     return n;
// }