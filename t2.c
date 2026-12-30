#include <stdio.h>

int main(){
    int a, b;

    scanf("%d %d" , &a , &b);

    int sum = a + b;
    printf("Sum: %d\n" , sum);
    int diff = a - b;
    printf("Difference: %d\n" , diff);
    int Pro = a * b;
    printf("Product: %d\n" , Pro);
    int Quo = a / b;
    printf("Quotient: %d\n" , Quo);
    int rem = a%b;
    printf("Remainder: %d\n" , rem);

    return 0;

}