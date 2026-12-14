import java.util.Scanner;
public class B6 {
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    int size;
    System.out.print("Enter the size of the array: ");
    size = scanf.nextInt();

    int[] arr = new int[size];

    for (int i = 0; i<size;i++){
      System.out.print("Enter a["+i+"]: ");
      arr[i] = scanf.nextInt();
    }

    int largest = arr[0];
    int smallest = arr[0];

    for(int i = 1;i<size;i++){
      if (arr[i] > largest){
        largest = arr[i];
      }
      if(arr[i] < smallest){
        smallest = arr[i];
      }
    }
    System.out.println("\n");
    System.out.println("largest: "+largest);
    System.out.println("Smallest: "+smallest);
  }
}
