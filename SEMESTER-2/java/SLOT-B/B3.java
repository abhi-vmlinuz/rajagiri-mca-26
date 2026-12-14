import java.util.Scanner;
public class B3 {
  public static void main(String[] args) {
    int term, sum,n;
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter the value of n: ");
    n = scanf.nextInt();
    term = 1;
    sum = 0;
    for (int i = 1; i <= n ; i++ ){
      term = term * i;
      sum += term;
    }
    System.out.println("The sum of the series are: "+sum);
  }
}
