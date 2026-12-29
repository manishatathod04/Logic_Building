// Approch1
import java.util.Scanner;

class program33
{
    public static void main(String A[])
    {
        Scanner scanner = null;
         int iValue1 =0 , iValue2 =0, iResult =0;

        scanner = new Scanner(System.in);

        System.out.print("Enter first number :");
        iValue1 =scanner.nextInt();

        System.out.print("Enter second number :");
        iValue2 =scanner.nextInt();

        iResult =iValue1 + iValue2; // buismness logic

        System.out.println("Addition is :"+iResult);
        
        


    }
}