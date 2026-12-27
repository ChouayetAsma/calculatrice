#include <stdio.h>
#include "add_sous.h"
#include "mul_div.h"

int main(void){
    double a, b ;
    char op ;
    printf("Enter an expression (ex:5 + 3): ");
    if(scanf("%lf %c %lf", &a, &op, &b) != 3){
        printf("Saisie invalide\n");
        return 1;
    }
    switch (op){
        case '+':printf("= %.2f\n", addition(a,b));break;
        case '-':printf("= %.2f\n", soustraction(a,b));break;
        case '*':printf("= %.2f\n", multiplication(a,b));break;
        case '/':
         if(b==0)printf("Erreur : division par zero \n");
         else printf("= %.2f\n", division(a,b));break;
        default : printf("Operation invalide \n");
        
    }
    return 0;
}