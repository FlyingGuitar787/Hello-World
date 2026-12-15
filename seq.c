#include <stdio.h>

int main(void){
    int start;
    int end;
    int number;

    printf("Enter the starting number: ");
    scanf("%d", &start);
    printf("Enter the ending number: ");
    scanf("%d", &end);

    if (start <= end) {
        for (number = start; number <= end; number++) {
            printf("%d\n", number);
        }
    } else {
        for (number = start; number >= end; number--) {
            printf("%d\n", number);
        }
    }

    return 0;
}