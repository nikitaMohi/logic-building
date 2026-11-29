#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if((iNo % 5) == 0) 
    
       if( ((iNo % 3 ==0)))
         {
            printf("it is  divisible\n");
         } 
       else 
        {
            printf("it is Not Divisible\n");
        }
    else
    {
        printf("it is Not Divisible\n");

    }


}

int main()
{
    int ivalue = 0;

    printf("enter number :\n");
    scanf("%d",&ivalue);

    CheckDivisible(ivalue);
    
    return EXIT_SUCCESS;
}