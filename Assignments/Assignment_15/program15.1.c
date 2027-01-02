/////////////////////////////////////////////////////////////////////////////////
//
// Function Name    : main
// Description      : Accept full name of user and display it on screen
// Input            : String 
// Output           : Display Full Name
// Author           : Abhishek Rameshwar Khose
// Date             : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int main()
{
    char Name[30];
    printf("Please enter full name : ");
    scanf("%[^\n]", Name);
    printf("Your name is %s",Name);
    return 0;
}
