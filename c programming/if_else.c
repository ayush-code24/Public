#include <stdio.h>

int main() {
    int number;
//we have to enter numbers in verified code to see if it's true or not
    printf("Enter a number: ");
    scanf("%d", &number);
// we can add \t if we want spabe dab nd \n if we want next line
    if (number > 0) {
        printf("\tThe number is positive.\n");   
    } else if (number < 0) {
        printf("\tThe number is negative.\n");
    } else {
        printf("\tThe number is zero.\n");
    }

    return 0;
}