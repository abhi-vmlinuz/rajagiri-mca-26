import java.util.Scanner;

public class B1 {
  public static void main(String[] args) {
    int a,b,c;
    Scanner scanf =  new Scanner(System.in);
    System.out.print("Enter the value for 3 numbers: ");
    a = scanf.nextInt();
    b = scanf.nextInt();
    c = scanf.nextInt();
 
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    System.out.println("Max: " +max);
  }
}
