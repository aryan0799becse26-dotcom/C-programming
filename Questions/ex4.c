#include<stdio.h>
int main(){
    for(int x=1 ; x<=5; x++){
        for (int y = 0; y<=(5-x); y++)
        {
            printf(" ");
        }
        for(int i=1; i<=x; i++){
            printf("* ");
        }
        printf("\n");
    
    }
}