import java.util.Scanner;

class Digits
{
    public void DisplayDigits( )
    {
        int iNo = 175902;
       
       while(iNo != 0)
       {

       
            System.out.println( "Digit is :" +(iNo % 10));    
            iNo = iNo / 10;                 
            System.out.println("Number is :"+iNo);  
            
       }   
    }

}

class program121
{
public static void main (String A[])
{
    Digits digit = new Digits();

    Scanner sc = new Scanner(System.in);

    digit.DisplayDigits();
   

}

}
 
    


