#include<stdio.h>
#include<stdlib.h>
int Summation(int iNo)
{
     int icnt = 0 , isum = 0;
    
    for(icnt = 1; icnt<=iNo; icnt++)
    {
        isum = isum + icnt;
    }

    return isum;


}
int main()
{
    int ivalue = 0, iRet = 0;


    printf("enter number :\n");
    scanf("%d",&ivalue);

   iRet =  Summation(ivalue);

   printf("summation is: %d\n",iRet);

    return EXIT_SUCCESS;
}