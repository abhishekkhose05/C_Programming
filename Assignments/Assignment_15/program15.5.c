/////////////////////////////////////////////////////////////////////////////////
//
// Function Name    : Percentage
// Description      : Calculate and return the percentage of obtained marks
//                    with respect to total marks.
// Input            : int, int
// Output           : float
// Author           : Abhishek Rameshwar Khose
// Date             : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

float Percentage(int iTotal, int iObtained)
{
    float fPer = 0.0;

    // Handle condition if total marks is 0
    if(iTotal == 0)
    {
        return 0.0;
    }

    fPer = ((float)iObtained / iTotal) * 100;

    return fPer;
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    float fRet = 0.0;

    printf("Please enter total marks : ");
    scanf("%d", &iValue1);

    printf("Please enter obtained marks : ");
    scanf("%d", &iValue2);

    fRet = Percentage(iValue1, iValue2);

    printf("Percentage is : %.1f%%", fRet);

    return 0;
}