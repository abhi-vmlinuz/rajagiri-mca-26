//WAP to read a three-digit number and display the sum of its digits.

import java.util.Scanner;
public class A5 {
  public static void main(String[] args) {
    int num,a,b,c;
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter the value: ");
    num = scanf.nextInt();
    a = num/100;
    b = (num / 10) % 10;
    c = num % 10;

    System.out.println("Sum: "+(a+b+c));
  }
}
