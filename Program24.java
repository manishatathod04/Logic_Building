import java.util.Scanner;

class program24
{
    public static void main(String A[])
    {
        Scanner scanner = null;
        String sName =null;

        scanner = new Scanner(System.in);
        
        System.out.println(" Enter your name :\n");
         sName = scanner.next();   // One word read in out put 
        System.out.println(" Welcome " + sName);
    }
}