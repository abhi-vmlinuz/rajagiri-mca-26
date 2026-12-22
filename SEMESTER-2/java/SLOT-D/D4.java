import java.util.Scanner;

public class D4 {
    static int reverseNumber(int n, int rev) {
        if (n == 0) {
            return rev;
        }
        return reverseNumber(n / 10, rev * 10 + (n % 10));
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number: ");
        int num = sc.nextInt();

        if (num < 0) {
            System.out.println(num + " is not a palindrome.");
        } else {
            int reversed = reverseNumber(num, 0);
            System.out.println("Reversed number: " + reversed);

            if (num == reversed) {
                System.out.println(num + " is a palindrome.");
            } else {
                System.out.println(num + " is not a palindrome.");
            }
        }

        sc.close();
    }
}
