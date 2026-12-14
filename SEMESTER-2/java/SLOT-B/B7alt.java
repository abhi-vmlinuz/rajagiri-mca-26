import java.util.Scanner;

public class B7alt {


  void display(int[] arr){
    for(int i =0;i<arr.length;i++){
      System.out.print(arr[i]+" ");
    }
    System.out.println();
  }
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    int size;
    int[] a;

    B7alt obj = new B7alt();

    System.out.print("Enter the size of the array: ");
    size = scanf.nextInt();

    a = new int[size];

    System.out.println("Enter "+size+" elements");
    for(int i=0;i<size;i++){
      System.out.print("a["+i+"]: ");
      a[i] = scanf.nextInt();
    }
    obj.display(a);
    int position = -1;
    System.out.print("Enter the element to search: ");
    int key = scanf.nextInt();
    for(int i = 0;i<size;i++){
      if(a[i] == key){
        position = i;
        break;
      }
    }

    if(position == -1){
      System.out.println("Element not found! ");
    } else {
      System.out.println("Element found at "+position);
    }
  }
}
