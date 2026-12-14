import java.util.Scanner;
public class B5 {
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter a positive integer: ");
    int n = scanf.nextInt();

    if (n <= 1){
      System.out.println(n+"is neither prime nor composite");
      return;
    }
    int temp = n;
    int lowest = -1;
    int highest = -1;

    for (int i = 2; i <= temp; i++) {
            while (temp % i == 0) {
                if (lowest == -1) {
                    lowest = i;
                }
                highest = i;
                temp = temp / i;
            }
        }
    if (lowest == n) {
            System.out.println(n + " is a prime number.");
        } else {
            System.out.println(n + " is not a prime number.");
            System.out.println("Lowest prime factor: " + lowest);
            System.out.println("Highest prime factor: " + highest);
        }
   }
  
}
