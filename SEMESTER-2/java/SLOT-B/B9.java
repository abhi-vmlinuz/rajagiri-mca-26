import java.util.Scanner;
class Disp{
  void display(int[] arr){
    for (int i=0;i<arr.length;i++){
      System.out.print(arr[i]+" ");
    }
  }
}
public class B9 {
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    Disp object = new Disp();
    int[] arr;
    int size;
    System.out.print("Enter the size of the array: ");
    size = scanf.nextInt();
    arr = new int[size];
    for(int i=0;i<arr.length;i++){
      System.out.print("enter: a["+i+"]: ");
      arr[i] = scanf.nextInt();
    }
    // Display the array
    System.out.println();
    System.out.print("Array: ");
    object.display(arr);
    int odd =0;
    int even = 0;
    for(int i=0;i<arr.length;i++){
      if(arr[i] % 2 == 0){
        even++;
      } else {
        odd++;
      }
    }
    System.out.println();
    System.out.println("Total Odd Nos: "+odd);
    System.out.println("Total Even Nos: "+even);
  }
}
