/////////////////////////////////////////////////////////////////////////////////
//
// Function Name    : MultiDigits
// Description      : Multiplies all non-zero digits of a given integer
// Input            : int 
// Output           : int
// Author           : Abhishek Rameshwar Khose
// Date             : 17/11/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int MultiDigits(int iNo)
{
    int iDigit = 0;
    int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit != 0)
        {
            iMult = iMult * iDigit;
        }

        iNo = iNo / 10;
    }

    return iMult;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = MultiDigits(iValue);

    printf("%d", iRet);

    return 0;
}