/*Exercise 1 Done!
 Read 2 integers. Print: sum, difference, product, quotient, and remainder. Handle division by 0. */

#include <stdio.h>

int main(void) {

int int_1;
int int_2;


printf("Enter integer_1:");
scanf("%d/n", &int_1);
printf("Enter integer_2:");
scanf("%d/n", &int_2);

int sum = int_1 + int_2;
int difference = int_1-int_2;
int product = int_1*int_2;
if (int_2 != 0) {
int quotient = int_1/int_2; 
int remainder = int_1 % int_2;
printf("Quotient = %d\n", quotient);
printf("Remainder = %d\n", remainder);}

printf("Sum = %d\n", sum);
printf("Difference = %u\n", difference);
printf("Product = %d\n", product);

return 0;
} 

/*Exercise 2 Done!
Convert Celsius to Fahrenheit.
Read 1 input, Celsius. Process: F = (C*9/5) + 32. Print Fahrenheit 
*/

#include <stdio.h>

int main(void) {

double celsius; 
printf("Enter temperature in degrees celcius:");
scanf("%f/n", celsius);

double fahrenheit = (celsius*9/5) + 32;
printf("The temperature is %f Degrees Fahrenheit", fahrenheit);
return 0; } 

/* Exercise 3 Done!
Larger of 2 integers.
Take 2 inputs, integers. Compare size of the 2 inputs (We will do this by subtracting the 2 numbers). Print which input is larger.*/


#include <stdio.h>

int main(void) {

int num_1;
int num_2;

printf("Input first number:");
scanf("%d/n", &num_1);
printf("Input second number:");
scanf("%d/n", &num_2);

int difference = num_1 -num_2;

if (difference>0) {
printf( "%d is greater than %d" , num_1,num_2);}

else if(difference<0) {
printf("%d is greater than %d" , num_2, num_1);}

else {
printf("The numbers are equal");}

return 0; } 

/* Exercise 4 Done!
Multiplication table with nested loops. We want to create a table with our existing knowledge. Algorithm: Print a line 1 to 12 then print successive lines that start with the next digit 2,3,4... times 1 to 12. */

#include <stdio.h>

int main(void) {

int loop1;
int loop2;
int product;

for (loop1 =1; loop1<13; loop1 ++) {
for (loop2 =1; loop2<13; loop2 ++) {
int product = loop1*loop2;
printf("%d ", product);
} printf("\n" ); }
return 0;}

/* Exercise 5 Done!
Decleration- Specifying the name and type of a variable or function.
Definition- An entire implementation of a function including the function body.
Initialization- Creation of a variable with type name and value.*/