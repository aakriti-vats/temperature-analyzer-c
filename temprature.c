#include <stdio.h>

void temp(float a[], float result[], int n){
    for(int i = 0; i < n; i++){
        if(a[i] < 15){
            result[i] = -1;   // marker for cold
        } else {
            result[i] = a[i];
        }
    }
}

int main(){
    int n;
    scanf("%d", &n);

    float a[n], result[n];

    for(int i = 0; i < n; i++){
        scanf("%f", &a[i]);
    }

    temp(a, result, n);

    printf("Result array:\n");
    for(int i = 0; i < n; i++){
        if(result[i] == -1){
            printf("Cold ");
        } else {
            printf("%.2f ", result[i]);
        }
    }

    return 0;
}
