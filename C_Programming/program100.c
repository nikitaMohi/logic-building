#include<stdio.h>
#include<stdlib.h>
void DisplayFactors(int iNo)
{
     int icnt = 0;

    printf("Factors of %d are :\n",iNo);
    
    for(icnt = 1; icnt < iNo; icnt++)
    {
       if((iNo % icnt) == 0)
       {
        printf("%d\n",icnt);
       }
    }


}
int main()
{
    int ivalue = 0;


    printf("enter number :\n");
    scanf("%d",&ivalue);

    DisplayFactors(ivalue);

    return EXIT_SUCCESS;
}

//  Time Complexity : O(N)
