#include<stdio.h>
#include<stdlib.h>
int SumFactors(int iNo)
{
     int icnt = 0, isum = 0;

    
    for(icnt = 1; icnt <= iNo/2; icnt++)
    {
       if((iNo % icnt) == 0)
       {
           isum = isum + icnt;
       }
    }

    return isum;


}
int main()
{
    int ivalue = 0, iRet = 0;


    printf("enter number :\n");
    scanf("%d",&ivalue);

   iRet= SumFactors(ivalue);

   printf( "summation of factors is :%d\n",iRet);

    return EXIT_SUCCESS;
}

//  Time Complexity : O(N/2)
