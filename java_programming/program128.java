import java.util.Scanner;

class Digits
{
    public int SumDigits(int iNo)
    {
        
        int iDigit = 0;
        int isum = 0;
       
        if (iNo <0)
        {
            iNo = -iNo;
        }
       while(iNo != 0)
       {
            iDigit = iNo % 10; 
            isum = isum + iDigit; 
            iNo = iNo / 10;                 
                
        }
          return isum;
    }
          
}
class program128
{
public static void main (String A[])
{
    Scanner scanner = new Scanner(System.in);
    int iRet = 0;

    Digits digit = new Digits();

    System.out.println("Enter Number :");

    int iValue = scanner.nextInt();

   iRet =  digit.SumDigits(iValue);

   System.out.println("Summation :" +iRet);
   
}

}
 
    





