#include <stdio.h>
int main(){
    int x;
    scanf("%d", &x);
    // do{
    //     printf("*\n");
    //     i++;
    // }while(i<=5);
    for (int i = 1; i <= x; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
            
        }
        printf("\n");
        
    }
    
}