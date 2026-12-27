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
}