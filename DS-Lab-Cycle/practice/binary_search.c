#include <stdio.h>


int binarySearch(int a[], int size, int key) {
  int low = 0, high = size -1, mid;
  while (low <= high) {
    mid = (low + high) / 2;
    if (a[mid] == key)
      return mid;
    else if (a[mid] < key)
        low = mid + 1;
    else
        low = mid - 1;
  }
  return -1;
}

int sort(int a[], int size){
  int i,j,temp;
  for (i =0;i<size-1;i++) {
    for(j = i+1;j<size;j++){
      if(a[i] > a[j]){
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
      }
    }
  }
}
int main(int argc, char *argv[])
{
  int size, a[40],key;
  printf("Enter the size of the array: ");
  scanf("%d",&size);
  for (register int i = 0; i < size ; i++ ) {
    printf("Enter the element at a[%d]",i);
    scanf("%d",&a[i]);
  }
  sort(a,size);

  printf("Sorted Array: \n");
  for(register int i=0;i<size;i++){
    printf("%d ",a[i]);
  }
  printf("\nEnter the element to search: ");
  scanf("%d",&key);
  
  int result = binarySearch(a,size,key);
  if (result != -1) {
        printf("Element found at index %d\n", result);
    } else {
        printf("Element not found\n");

  }
  return 0;
}


