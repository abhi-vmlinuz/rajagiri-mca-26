#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int size;
  int *p, *m;

  printf("Enter the size\n");
  scanf("%d",&size);

  p = (int *) malloc(sizeof(int));

  if(p == NULL){
    printf("Memory Allocation Failed\n");
    return 1;
  }
  printf("Enter the elements\n");
  for(register int i = 0; i<size;i++){
    printf("Enter the element at a[%d]: ",i);
    scanf("%d",&p[i]);
  }
  printf("Elements using malloc() \n");
  for (register int i = 0; i<size;i++){
  printf("%d\n",p[i]);
  }
  
  // realloc()
  
  p = (int *) realloc (p,(size + 2) * sizeof(int));

  if(p == NULL){
    printf("Allocation Failed\n");
    return 1;
  }

  p[size] = 100;
  p[size+1] = 200;

  printf("After Allocation\n");

  for(int i = 0; i<size;i++){
    printf("%d\n",p[i]);
  }

  // calloc()

  m = (int *) calloc (5, sizeof(int));

  if(m == NULL) {
    printf("calloc failed\n");
    return 1;
  }

  printf("Memory allocated using calloc\n");
  for(int i =0;i<5;i++){
    printf("%d\n ",m[i]);
  }
  free(p);
  free(m);

  printf("Memory released using free\n");

 }
