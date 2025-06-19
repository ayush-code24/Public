#include <stdio.h>
// i++ -> i is increased by 1
// i-- -> i is decreased by 1
int main(){
    int i = 5;
    printf("The value of i is %d\n", i);

    i = i + 5; // 10
    printf("The value of i is %d\n", i);

    printf("The value of i is %d\n", i++); // 10
    printf("The value of i is %d\n", i); // 11
    // i++ prints i first and then increment i (Post increment operator)
    // ++i increments i first and then prints i (Post incerement operator)
    return 0;
}
