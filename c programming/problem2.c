#include <stdio.h>
/* This is a question in which we are writing a program for leap
and non-leap year recognition. */
int main() {
    int year;
    printf("Enter year: \n");
    scanf("%d", &year);
// We have to remember (year % 4==0 && year % 100 != 0) || ( year %400==0)
    if((year % 4==0 && year % 100 != 0) || ( year %400==0)) {
        printf("This is a leap year \n");

    }
    else{
        printf("This is not a leap year \n");
    }

    return 0;
}