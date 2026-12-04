/***************************************************************** 

    File: lab1.c
    
    Author: [ihab yehia]
    Seneca email: [Iyehia1@myseneca.ca]
*/
    #include<stdio.h>
   int main(){
    int cel;
    double fah;
   printf("Please enter the temperature in Celsuis: \n");
   scanf("%d",&cel);
  /* The division uses decimals so that 9 / 5 is not rounded to an integer. */
  fah=(9.0/5.0 * cel)+32;
  printf("%d degrees Celsius is %.2lf in fahrenheit ",cel,fah);
   return 0;
   }