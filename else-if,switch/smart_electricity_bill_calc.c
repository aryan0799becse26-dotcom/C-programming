#include <stdio.h>
int main(){
    int unitsconsumed;
    int billamount ,surcharge = 0 , totalbillamount;
    printf("Entere Your Units Used :");
    scanf("%d",&unitsconsumed);
    billamount = ("unitsconsumed <= 100")?unitsconsumed*2:
                 ("unitsconsumed <= 300")?100*2+(unitsconsumed-100)*3:
                 ("unitsconsumed <= 600")?100*2+200*3+(unitsconsumed-300)*5:
                 (100*2+200*3+300*5+(unitsconsumed-600)*7);
    surcharge = (billamount> 2000)?billamount*0.10:0;
    totalbillamount= billamount + surcharge + 100;
printf("%d", totalbillamount);


    


}