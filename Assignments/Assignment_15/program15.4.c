/////////////////////////////////////////////////////////////////////////////////
//
// Function Name    : Multiply
// Description      : Return multiplication of three given numbers by replacing
//                    zero values with one. Return zero if all three numbers are zero.
// Input            : int, int, int
// Output           : int
// Author           : Abhishek Rameshwar Khose
// Date             : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

    int Multiply(int iNo1, int iNo2, int iNo3)
{
    if(iNo1 == 0 && iNo2 == 0 && iNo3 == 0)
    {
        return 0;
    }

    if(iNo1 == 0)
    {
        iNo1 = 1;
    }

    if(iNo2 == 0)
    {
        iNo2 = 1;
    }

    if(iNo3 == 0)
    {
        iNo3 = 1;
    }

    return iNo1 * iNo2 * iNo3;
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0, iRet = 0;

    printf("Please enter three numbers : \n");
    scanf("%d %d %d", &iValue1, &iValue2, &iValue3);

    iRet = Multiply(iValue1, iValue2, iValue3);

    printf("%d", iRet);

    return 0;
}