/////////////////////////////////////////////////////////////////////////////////
//
// Function Name    : DisplayDigit
// Description      : Accepts number from user and displays its digits in reverse order
// Input            : int
// Output           : void
// Author           : Abhishek Rameshwar Khose
// Date             : 17/11/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

void DisplayDigit(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;
        printf("%d\n", iDigit);
        iNo = iNo / 10;
    }
}
int main()
{
    int iVlaue = 0;
    printf("Enter number : ");
    scanf("%d", &iVlaue);

    DisplayDigit(iVlaue);

    return 0;
}
