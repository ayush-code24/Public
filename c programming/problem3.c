#include <stdio.h>
// This is ASCII Table module
int main(){
    char ch = 'a';
    printf("The character is %c", ch);
    printf("The value of character is %d\n");
    // 97 to 122 lower case ASCII value
    if(ch>= 97 && ch<= 122){
        printf("This character is lowercase.\n");
    }
    else{
        printf("This character is not lowercase.\n");
    }
    return 0;
}
