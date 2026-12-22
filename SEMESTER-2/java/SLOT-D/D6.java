import java.util.Scanner;

public class Distance {
    int m;
    int cm;

    Distance(int m, int cm) {
        this.m = m;
        this.cm = cm;
    }

    void read() {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter metres and centimetres: ");
        m = sc.nextInt();
        cm = sc.nextInt();
    }

    void display() {
        System.out.println(m + " m " + cm + " cm");
    }

    Distance add(Distance d2) {
        Distance temp = new Distance(0, 0);
        temp.m = m + d2.m;
        temp.cm = cm + d2.cm;

        if (temp.cm >= 100) {
            temp.m += temp.cm / 100;
            temp.cm = temp.cm % 100;
        }
        return temp;
    }

    public static void main(String[] args) {
        Distance d1 = new Distance(0, 0);
        Distance d2 = new Distance(0, 0);

        d1.read();
        d2.read();

        System.out.print("Distance 1: ");
        d1.display();
        System.out.print("Distance 2: ");
        d2.display();

        Distance sum = d1.add(d2);
        System.out.print("Total Distance: ");
        sum.display();
    }
}
