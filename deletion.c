#include <stdio.h>

int main (){
    int arr [5] ={12,13,14,15,16};
    int n=5, pos = 2;

    for (int i = pos; i <n-1;i++ ){
        arr[i] =arr[i+1];
    }

    int N = 4;
    for (int j = 0 ; j<N; j++){
        printf("%d " , arr[j]);

    }
    return 0;
}