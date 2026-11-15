#include <stdio.h>

int main() {

    int i,num = 0,amount = 0;
    int notes[] = {500, 200, 100, 50, 20, 10, 5, 2, 1};

    printf("Enter the amount: ");
    scanf("%d", &i);

    printf("Notes Amount\n");

    while(i > 0){

        amount = 0;

        while(i >= notes[num]){
            i -= notes[num];
            amount++;
        }

        if(amount > 0)
            printf("%3d    %3d\n",amount, notes[num]); //%3d is used to format the output to be right-aligned in a field of width 3.
                                                       //Which means it will take up at least 3 spaces, and if the number has fewer digits, it will be padded with spaces on the left. 
        num ++;
    }

    return 0;
}