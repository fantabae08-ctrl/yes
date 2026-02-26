#include<stdio.h>
#include<math.h>

    int main (){
        int a,b,c,delta;
        float x1,x2,x0;
        printf("saisir le premier parametre :");
        scanf("%d", &a);
        printf("saisir le deuxieme parametre :");
        scanf("%d", &b);
        printf("saisir le troiscieme parametre :");
        scanf("%d", &c);
        if(a == 0&& b== 0 && c == 0){
            printf(" on aura une infinite de solution");
        }else{
               delta = b*b-4*a*c;
               if (delta < 0){
            printf("pas de solution");
            }
            else if(delta == 0){
            x0 = -b/2*a;
            printf("x0=-%d/2*a");
            }
            else{
            x1=(-b-sqrt(delta))/(2*a);
            x2=(-b+sqrt(delta))/(2*a);
            printf("x1=%f\n","x2=%f\n",x1,x2);
        }
        }


 return 0;


 }





