#include <stdio.h>
#define max 10

int stack[max];
int top = -1;

void push(int e) {
  if (top == max - 1){
    printf("Stack Overflow!\n");
    return;
  }
  stack[++top] = e;
  printf("Element Pushed: %d\n",e);
}

int pop() {
  if(top == -1){
    printf("Stack Underflow!\n");
    return -1;
  }
  int val = top;
  top--;
  printf("Element Popped: %d\n",val);
}

void peek() {
  if (top == -1 ) {
    printf("Stack is Empty\n");
    return;
  }
  printf("Top element: %d\n",stack[top]);
}

void display() {
  if (top == -1) {
    printf("stack is empty nothing left to display!\n");
    return;
  }
  printf("Printing from top to bottom\n");
  for(int i = top; i>=0;i--){
    printf("%d\n",stack[i]);
  }
}

int main(void) {
  push(10);
  push(20);
  push(30);
  push(40);
  push(50);
  display();
  peek();
  pop();
  display();
}
