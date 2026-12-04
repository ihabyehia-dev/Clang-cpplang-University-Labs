/***************************************************************** 

    File: lab3.c

    Author: [Your Name]
    Seneca email: [Your Seneca email address]

    To compile program in codespaces, in terminal pane type:
        gcc -Wall lab3.c lab3main.c
    To run program in codespaces, in terminal pane type:
        ./a.out
        
***************************************************************/
//Uncomment the next line if you are using Visual Studio
//#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <ctype.h>

int isLower(char letter) {
    return islower((unsigned char)letter) != 0;
}

char toUpper(char letter) {
    return (char)toupper((unsigned char)letter);
}

int biggest(int first, int second, int third) {
    int largest = first > second ? first : second;
    return largest > third ? largest : third;
}

double ticketPrice(int age, int hasCoupon,int dayOfWeek);
