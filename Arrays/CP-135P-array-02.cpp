#include <stdio.h>

int main() {

    int num[10];

    printf("Write ten inputs: ");

    for(int i = 0; i < 10; i++){
        if (scanf("%d", &num[i]) != 1) {
            printf("\nInvalid input. Please enter integers only.\n");  
            return 1;
        }
    }

    printf("The input in array are: ");

    int index[] = {3,6,8};

    for(int j = 0; j < 3; j ++)
        printf("%d ", num[index[j]]);

        return 0;

}