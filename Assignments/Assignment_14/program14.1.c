/////////////////////////////////////////////////////////////////////////////////
//
// Function Name    : MultFact
// Description      : Return multiplication of proper factors of a given number 
// Input            : int 
// Output           : int
// Author           : Abhishek Rameshwar Khose
// Date             : 17/11/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int MultFact(int iNo)
{
    int iCnt = 0;
    int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            iMult = iMult * iCnt;
        }
    }

    return iMult;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number");
    scanf("%d",&iValue);

    iRet = MultFact(iValue);

    printf("%d",iRet);

    return 0;
}
