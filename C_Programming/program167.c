
#include<stdio.h>
#include<stdlib.h>


float AverageDigits(int iNo)
{
    int iDigit = 0;
    int isum = 0;
    int iCount = 0;
    float iAvg = 0.0f;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iCount ++;

        isum = isum +iDigit;
        iAvg = isum / iCount;

       iNo = iNo /10;
    }
    return iAvg;
   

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