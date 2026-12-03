#include <stdio.h>

int main(){
    int n;
    int a=0;
    int myarray[n];
    scanf("%d", &n);
    for(int i = 0;i<n; i++){
        scanf("%d", &myarray[i]);
        a += myarray[i];
        

        for(int j=0;j<n;j++){
            printf("%d ", myarray[j]);
        }
    }
    printf("\n%d", a);

    return 0;
}