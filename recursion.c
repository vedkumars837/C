#include <stdio.h>
int n ;
void NaturalNumber(int n){
    if (n==0 || n <0){
        return ;
    }
    NaturalNumber(n-1);
    printf("%d " , n);
        
}

int main(){
    scanf("%d" , &n );
    
    NaturalNumber(n);
    
}