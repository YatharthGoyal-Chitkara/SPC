#include <stdio.h> /*scanf,printf*/
#include <string.h> /*finding lenght of character like hello - 5 chacracter*/

int main(){
    char myword[] = "Welcome Home"; /*12 character occupying but showing 13 on hovering becuase of one extra null character*/
    char differenceword[]="hello";
    char destinationword[strlen(myword)]; /*strlen se unnecessary space remove hojayega*/
    printf("The lenght of the sentence is %d" ,strlen(myword));
    strcpy(destinationword,myword); /*pehle destination ayega fir source copy ke liye*/
    printf("\n%s" ,destinationword);
    (strcmp(myword,destinationword)==0)?printf("\nEqual"):printf("\nNot Equal");
    (strcmp(myword,differenceword)==0)?printf("\nEqual"):printf("\nNot Equal");
}


/*   to copy the lenght of the word we will do 
     char destinationword[strlen(myword)]       */