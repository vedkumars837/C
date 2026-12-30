#include <stdio.h>
int Fact(int n){
    if (n<0){
        printf("Error: Factorial is not defined for negative numbers.\n");
        return -1; // Return an error code for negative input
    }
    if (n == 0){
        return 1;
    }
    else{
        return n*Fact(n-1);
    }
}
int main(){
    int N;
    scanf("%d" , &N );
    printf("%d" , Fact(N));
    // Fact(N);
    return 0;
}