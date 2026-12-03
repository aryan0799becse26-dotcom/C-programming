#include <stdio.h>

int main(){
    int a,b,c;
    scanf("%d %d %d", &a , &b , &c);
    if(a==0 && b==0 && c==0){
        printf("Invalid");
    }if(a+b>=c && b+c>=a && a+c>=b){

    if(a==b!=c || a==c!=b ||  c==b!=a){
        printf("Isosceles");
    }else if(a==b==c){
        printf("Equilatrel");
    }else if(a!=b!=!c){
        printf("Scalene");
    }else{
        printf("Invalid");
    }
    return 0;
}
}