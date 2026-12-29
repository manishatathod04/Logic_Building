// Approch3
import java.util.Scanner;
class Arithematic
{
 public static int Addition(int iNo1, int iNo2)
    {
        int iAns=0;
        iAns = iNo1+ iNo2;
        return iAns;
    }
}
class program36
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

        iResult =Addition (iValue1,iValue2);   //class arithematic  is create no use to direct call 

        System.out.println("Addition is :"+iResult);
        
        


    }
}