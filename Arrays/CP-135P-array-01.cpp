#include <stdio.h>

int main() {
    
int num[5];

printf("Write five inputs: ");

for(int i = 0; i < 5; i++){
    if (scanf("%d", &num[i]) != 1) {
            printf("\nInvalid input. Please enter integers only.\n");  //The scanf function returns the total count of items it successfully read. Since we asked for 1 integer, it returns 1 on success.
            return 1;
        }
}

printf("The inupt in array are: ");

for(int j = 0; j < 5; j++)
    printf("%d ", num[j]);


    return 0;
}