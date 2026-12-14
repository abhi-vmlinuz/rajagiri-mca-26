import java.util.Scanner;
public class B4 {
  public static void main(String[] args) {
    int n;
    double sum, term;
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter the value of n: ");
    n = scanf.nextInt();
    term = sum = 0;
    int i = 1;
    while (i<=n){
      term = 1.0 / i;
      sum += term;
      i++;
    }

    System.out.println("Sum of the series: "+sum);
    scanf.close();
  }
}
