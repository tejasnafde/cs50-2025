#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void){
    string s = get_string("What's your input?\n");   
    printf("Your input is %s\n", s);
    for (int i = 0, len = strlen(s); i < len; i++){
        printf("%c", s[i]);
    }
    printf("\n");
}