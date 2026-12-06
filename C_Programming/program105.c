#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPerfect(int iNo)
{
     int icnt = 0, isum = 0;

    for(icnt = 1; icnt <= iNo/2; icnt++)
    {
       if((iNo % icnt) == 0)
       {
           isum = isum + icnt;
       }
    }

    if(isum == iNo)
    {
        return true;
    }
    else
    {
        return false;

    }

    
}
int main()
{
    int ivalue = 0;
    bool  bRet = false;


    printf("enter number :\n");
    scanf("%d",&ivalue);

    bRet = CheckPerfect(ivalue);

    if(bRet== true)
    {
        printf("it is perfect Number\n");
    }

    else
    {
         printf("it is not a perfect Number\n");
    }

    

    return EXIT_SUCCESS;
}

//  Time Complexity : O(N/2)
