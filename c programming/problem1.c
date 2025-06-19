#include <stdio.h>
int main(){
//  We are calculating income tax based on IT slab
/*  2.5 to 5 lacs will pay 5%
    5 to 10 lacs will pay 20%
    Above 10 lacs will pay 30%  */
int income;
/* float is used if we calculate integer and 
deal with fractions it gives more accuracy */
float tax=0;
     printf("Enter income: \n");
     scanf("%d", &income);
if(income<=250000){
      tax = 0;
}
// signs like >,<,+,* need to be in attention
else if(income>250000 && income<=500000){
      tax = 0.05 * (income - 250000);
} 
else if(income>500000 && income<=1000000){
     tax = 0.05 * (500000 - 250000) + 0.2 * (income - 500000);
}
else{
    tax = 0.05 * (500000 - 250000) + 0.2 * (1000000-500000) + 0.3 * (income - 1000000);
}
/* %.2f denotes only two places after decimal will 
 be executed and and other wii be ignored */
printf("The total income tax you need to pay is %.2f", tax);
return 0;
}
