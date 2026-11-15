#include <stdio.h>

int main() {

    int num[5];

    printf("Write five inputs: ");

    for(int i = 0; i < 5; i++){
        if (scanf("%d", &num[i]) != 1) {
            printf("\nInvalid input. Please enter integers only.\n");  
            return 1;
        }
    }

    printf("The ascending order is: ");

    for (int j = 0; j < 5; j++) {
        for (int k = j + 1; k < 5; k++) {
            if (num[j] > num[k]) {
                int temp = num[j]; //exchange method
                num[j] = num[k];
                num[k] = temp;
            }
        }
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", num[i]);
    }
    printf("\n");

}     