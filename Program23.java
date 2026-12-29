import java.util.Scanner;

class program23
{
    public static void main(String A[])
    {
        Scanner scanner = null; // change
        String sName =null;      // change

        scanner = new Scanner(System.in);  // change  already  aapn vrti null sangital
        
        System.out.println(" Enter your name :");
         sName = scanner.nextLine();   // String name change // 
                         // nextLine method is full line read in output
        System.out.println("Welcome"+ sName);
    }
}