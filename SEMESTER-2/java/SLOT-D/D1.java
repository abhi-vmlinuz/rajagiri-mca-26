import java.util.Scanner;
public class D1 {
  static int minof2(int a, int b) {
    return (a < b) ? a : b;
  }
  static int minof3(int a, int b, int c){
    int firstMin = minof2(a,b);
    return minof2(firstMin,c);
  }
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter 3 numbers: ");
    int n1 = scanf.nextInt();
    int n2 = scanf.nextInt();
    int n3 = scanf.nextInt();

    System.out.print("Min of 3 numbers: "+minof3(n1,n2,n3));
  }
}
