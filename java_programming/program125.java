import java.util.Scanner;

class Digits
{
    public void DisplayDigits(int iNo )
    {
        
        int iDigit = 0;
       
        if (iNo <0)
        {
            iNo = -iNo;
        }
       while(iNo != 0)
       {
            iDigit = iNo % 10; 
            iNo = iNo / 10;                 
            System.out.println(iDigit);       
       }   
    }

}

class program125
{
public static void main (String A[])
{
    Scanner scanner = new Scanner(System.in);

    Digits digit = new Digits();

    System.out.println("Enter Number :");

    int iValue = scanner.nextInt();

    digit.DisplayDigits(iValue);
   

}

}
 
    



