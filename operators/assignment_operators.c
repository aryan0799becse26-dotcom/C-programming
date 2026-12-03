#include<stdio.h>
int main(){
int a = 10;
char b='a';
int c= 20;
    a = a+2;
    printf("%d\n",a);
    a+=2;
    printf("%d\n",a);
    printf("%d\n",sizeof(a));
    int d = (a>c)?a:c;
    printf("%d\n",d);
    print("%f\n",(float)a);


}