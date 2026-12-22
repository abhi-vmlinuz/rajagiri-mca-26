import java.util.Scanner;
public class D3 {
  static int fibonacci(int n){
    if(n <=1){
      return n;
    }
    return fibonacci(n-1) + fibonacci(n-2);
  }
  public static void main(String[] args) {
    Scanner scanf = new Scanner(System.in);
    System.out.print("Enter the value for n: ");
    int n = scanf.nextInt();

    for(int i = 0;i<n;i++){
      System.out.print(fibonacci(i)+" ");
    }
    System.out.println();
  }
  
}
