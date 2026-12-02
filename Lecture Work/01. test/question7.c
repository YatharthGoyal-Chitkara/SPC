#include <stdio.h>

int main(){
    char Feedback[100];
    
    printf("Give Feedback: ");
    scanf("%[^\n]" ,&Feedback);

    printf("\nFeedback:-- %s" ,Feedback);

    return 0;
}