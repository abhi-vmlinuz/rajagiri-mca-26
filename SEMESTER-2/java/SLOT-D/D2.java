import java.util.Scanner;
public class D2 {
  static int sum( int n){
    if(n <= 0 ){
      return 0;
    }
    return n + sum(n-1);
  }
  public static void main(String[] args) {
    Scanner sc = new Scanner(System.in);
    System.out.print("Enter the value of n: ");
    int num = sc.nextInt();
    System.out.print("Sum of n numbers: "+sum(num));
  }
}
