import java.util.Scanner;

public class C1{


    public static int sumOfCubes(int num) {
        int sum = 0;
        int temp = Math.abs(num); 

        while (temp > 0) {
            int digit = temp % 10;
            sum += digit * digit * digit;
            temp /= 10;
        }
        return sum;
    }


    public static int isArmstrong(int num) {
        if (num < 0) {
            return 0;
        }
        if (sumOfCubes(num) == num) {
            return 1;
        } else {
            return 0;
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter an integer: ");
        int number = sc.nextInt();

        int result = isArmstrong(number);

        if (result == 1) {
            System.out.println(number + " is an Armstrong number.");
        } else {
            System.out.println(number + " is NOT an Armstrong number.");
        }

    }
}

