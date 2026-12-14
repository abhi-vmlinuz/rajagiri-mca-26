import java.util.Scanner;

public class B8 {

  B8(){
    System.out.println("Im being called");
  }
  
  void display(int[] arr){
    for(int i=0;i<arr.length;i++){
      System.out.print(arr[i]+" ");
    }
    System.out.println();
  }

  public static void main(String[] args) {
    B8 object = new B8();
    
    Scanner scanf = new Scanner(System.in);

    System.out.print("Enter the size of the array: ");
    int size = scanf.nextInt();
    int[] arr = new int[size];

    for (int i = 0; i < arr.length; i++){
      System.out.print("a["+i+"]: ");
      arr[i] = scanf.nextInt();
    }

    System.out.println("Array before sorting: ");
    object.display(arr);


    int temp;
    for(int i =0;i<arr.length;i++){
      for(int j = 0;j<arr.length - 1;j++){
        if(arr[j] < arr[j+1]){
          temp = arr[j];
          arr[j] = arr[j+1];
          arr[j+1] = temp;
        }
      }
    }
    System.out.println("Array after sorting: \n");
    object.display(arr);
  }
}
