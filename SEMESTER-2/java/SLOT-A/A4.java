// WAP to take value as Celsius then display in Farenheit format
/*
 * • Step 1: Store 25.0 as Celsius.
 * • Step 2: 25.0 × 1.8 = 45.0
 * • Step 3: 45.0 + 32 = 77.0
 */
import java.util.Scanner;
public class A4{
  public static void main(String[] args) {
    double Celsius, Farenheit;
    double multiplier = 1.80;
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter the degree in Celsius: ");
    Celsius = scanf.nextFloat();
    Farenheit = (Celsius * multiplier) + 32.0 ;
    System.out.print("Equivalent of Celsius in Farenheit: "+Farenheit+"F");
  }
}
