
#include<stdio.h>
#include<stdlib.h>


float AverageDigits(int iNo)
{
    int iDigit = 0, iSum = 0, iCount = 0;
    float fAvg;
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iCount++;

        iNo = iNo /10;

    }
    fAvg = iSum/iCount;
    return fAvg;        // Need of TypeCasting

}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);

    printf("Average of Digit : %f\n",fRet);

    return EXIT_SUCCESS;

}