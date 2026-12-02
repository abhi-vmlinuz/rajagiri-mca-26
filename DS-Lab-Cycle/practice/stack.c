#include <stdio.h>
#define max 5

int stack[max];
int top = -1;

void push (int e) {
  if (top == max - 1) {
  printf("Stack Overflow! \n");
    return;
  }
  stack[++top] = e;
  printf("\nElement inserted: %d",e);
}

int pop() {
  int val;
  if(top == -1){
    printf("Stack Underflow!\n");
    return -1;
   }
  val = stack[top];
  top--;
  return val;
}

int peek() {
  if (top == -1){
    printf("Stack is empty\n");
    return -1;
  }
  return stack[top];
}

void display() {
  if (top == -1){
    printf("Stack is empty\n");
  }
  printf("\nStack elemnts from top to bottom:\n");
  for (int i = top;i>=0;i--){
    printf("%d ",stack[i]);
  }
  printf("\n");
}

int main() {
  push(10);
  push(20);
  push(30);
  pop();
  peek();
  display();
  return 0;
}
