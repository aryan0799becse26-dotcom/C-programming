#include <stdio.h>

int main(){
    int n,i,temp;
    scanf("%d", &n);
    int first[n];
    for(i=0; i<n;i++){
        scanf("%d", &first[i]);
    }for(i=0;i,n/2;i++){
        temp= first[i];
        first[i] = first[n-1-i];
        first[n-1-i] = temp;
        
    }
    return 0;
}