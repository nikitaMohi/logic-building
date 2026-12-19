import java.util.Scanner;

class Digits
{
    public void DisplayDigits(int iNo )
    {
        
        int iDigit = 0;
       
       while(iNo != 0)
       {
            iDigit = iNo % 10; 
            iNo = iNo / 10;                 
            System.out.println(iDigit);       
       }   
    }

}

class program123
{
public static void main (String A[])
{
    Digits digit = new Digits();

    Scanner sc = new Scanner(System.in);  

    digit.DisplayDigits(9752);
   

}

}
 
    



