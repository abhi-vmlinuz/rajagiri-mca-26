import java.util.Scanner;
public class B2 {
  public static void main(String[] args) {
    int m,n;
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter the starting number: ");
    m = scanf.nextInt();
    System.out.print("Enter the ending number: ");
    n = scanf.nextInt();

    System.out.println("Even nos from "+m+" to "+n);
    while (m <= n) {
      if ( m % 2 == 0){
        System.out.println(""+m);
      }
      m++;
    }
  }
}
