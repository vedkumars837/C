#include <stdio.h>

int main(){
    int arr[4] = {12,13,14,15};
    int n = 4 , pos = 2 , value = 88;

    for (int i = n ; i > pos ; i--){
        arr[i] = arr[i-1];

    }

    arr[pos] = value;

    int N = 5;

    for (int j = 0 ; j<N; j++){
        printf("%d " , arr[j]);

    }

    return 0;
}