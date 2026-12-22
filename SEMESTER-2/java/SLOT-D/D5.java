import java.util.Scanner;

public class Time {
    int hours;
    int minutes;

    void read() {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter hours and minutes: ");
        hours = sc.nextInt();
        minutes = sc.nextInt();
    }

    void display() {
        System.out.println(hours + " hrs " + minutes + " mins");
    }

    Time add(Time t2) {
        Time temp = new Time();
        temp.hours = hours + t2.hours;
        temp.minutes = minutes + t2.minutes;

        if (temp.minutes >= 60) {
            temp.hours += temp.minutes / 60;
            temp.minutes = temp.minutes % 60;
        }
        return temp;
    }

    Time subtract(Time t2) {
        Time temp = new Time();
        int m1 = hours * 60 + minutes;
        int m2 = t2.hours * 60 + t2.minutes;
        int diff = m1 - m2;

        if (diff < 0) {
            diff = -diff;
        }

        temp.hours = diff / 60;
        temp.minutes = diff % 60;
        return temp;
    }

    public static void main(String[] args) {
        Time t1 = new Time();
        Time t2 = new Time();

        t1.read();
        t2.read();

        System.out.print("Time 1: ");
        t1.display();
        System.out.print("Time 2: ");
        t2.display();

        Time sum = t1.add(t2);
        System.out.print("Sum: ");
        sum.display();

        Time diff = t1.subtract(t2);
        System.out.print("Difference: ");
        diff.display();
    }
}
