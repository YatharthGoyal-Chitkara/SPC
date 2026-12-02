#include <stdio.h>
int main()
{
    int mynumber[10];
    for (int i = 0; i < 10; i++)
    {
        printf("Enter %d value ", i + 1);
        scanf("%d", &mynumber[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("Entered Value %d : %d \n", i + 1, mynumber[i]);
    }   
}

/*#include <stdio.h>

int main(){
    for(int i=1;i<=100;i++){
    printf("%d\n" ,i);
    }
}*/