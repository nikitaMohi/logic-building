import java.util.Scanner;

class Digits
{
    public int CountDigits(int iNo)
    {
        
        int iCount = 0;
       
        if (iNo <0)
        {
            iNo = -iNo;
        }
       while(iNo != 0)
       { 
            iNo = iNo / 10;                  
            iCount ++;  
                
        }
        return iCount;
    }
          
}
class program127
{
public static void main (String A[])
{
    Scanner scanner = new Scanner(System.in);
    int iRet = 0;

    Digits digit = new Digits();

    System.out.println("Enter Number :");

    int iValue = scanner.nextInt();

   iRet =  digit.CountDigits(iValue);

   System.out.println("Number of iDigits :" +iRet);
   
}

}
 
    




