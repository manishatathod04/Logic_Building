import java.util.Scanner;   // change user defind Sccanner 

class program22
{
    public static void main(String A[])
    {
        Scanner scanner = new Scanner(System.in);  // use it not a sobj 
        
        System.out.println(" Enter your name :");
        String sName = scanner.nextLine();          // sName and method name change

        System.out.println("Welcome"+ sName);
    }
}