#include <stdio.h>

int main(){
    int n = 69;
    for (int i = 1; i<=n; i++)
    /*  'i<=n'helps in addition of 
        n in the last while 'i<n' does
        not include n in the end */
    {
       printf("The value of i is %d\n", i);
       printf("\n");
    }
    return 0;
}
    

