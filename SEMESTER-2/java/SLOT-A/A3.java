//WAP to accept two numbers from the keyboard and swap them without using a third variable.

import java.util.Scanner;
public class A3 {

  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    int a,b;
    System.out.print("Enter the value for A: ");
    a = scanf.nextInt();
    System.out.print("Enter the value for B: ");
    b = scanf.nextInt();
    a = a+b;
    b = a-b;
    a = a-b;
    System.out.print("A: "+a+"\nB: "+b);
  } 
}


