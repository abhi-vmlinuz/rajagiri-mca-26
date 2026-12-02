// WAP to read two numbers and display the output in the for of difference of 8 and 3 is 5
import java.util.Scanner;
public class A2 {
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    int a,b;

    System.out.print("Enter the value for A: ");
    a = scanf.nextInt();
    System.out.print("Enter the value for B: ");
    b = scanf.nextInt();
    System.out.println("The difference of "+a+" and "+b+" is "+(a-b));
  }
}
