#include<stdio.h>
#include<stdlib.h>
unsigned long long Factorial(int iNo)
{
     int icnt = 0 ;
    unsigned long long iFact = 0;

    for(icnt = 1 , iFact =1; icnt<=iNo; icnt++)
    {
        iFact = iFact * icnt;
    }

    return iFact;


}
int main()
{
    int ivalue = 0;
    unsigned long long iRet = 0;

    printf("enter number :\n");
    scanf("%d",&ivalue);

   iRet =  Factorial(ivalue);

   printf("Factorial is: %lld\n",iRet);

    return EXIT_SUCCESS;
}