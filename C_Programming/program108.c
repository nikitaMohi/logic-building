#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 
bool CheckPrime(int iNo)
{
    int icnt = 0;
    int isum = 0;

    for(icnt = 1; icnt <=iNo/2; icnt++)
    {
        if((iNo % icnt) == 0)
        {
            isum = isum + icnt;

        }
    }
    if(isum == 1)
    {
        return true;
    }
    else
    {
        return false;
    }

}


int main(void)
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);

    if(bRet == true)
    {
        printf("It is a Prime Number\n");
    }
    else
    {
        printf("it is not a Prime Number\n");
    }

    return EXIT_SUCCESS;
}