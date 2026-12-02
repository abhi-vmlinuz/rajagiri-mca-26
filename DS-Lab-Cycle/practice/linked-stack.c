#include <stdio.h>
#include <stdlib.h>

struct node  {
  int data;
  struct node *next;
};

typedef struct node node;

node *top = NULL;

void push (int e ){
  node *new = (node*)malloc(sizeof(node));
  if(new == NULL){
    printf("Memory Allocation Failed\n");
    return; 
  }
  new->data = e;
  new->next = top;
  top = new;
  printf("%d pushed onto the stack\n",e);
}

int pop() {
  if (top == NULL){
    printf("Stack Empty\n");
    return -1;
  }

  node *temp = top;
  int val = temp->data;
  top = top->next;
  free(temp);
  return val;
}

int peek() {
  if(top == NULL){
    printf("Stack is Empty\n");
    return -1;
  }
  return top->data;
}

void display() {
  node *temp = top;
  if (temp == NULL){
    printf("Stack is Empty\n");
    return;
  }
  while (temp != NULL){
    printf("%d ",temp->data);
    temp = temp->next;
  }

  printf("\n");
}

int main(void) {

  push(10);
  push(20);
  push(30);
  push(40);
  display();
  pop();
  display();
  printf("Top element:\n");
  int peeked = peek();
  printf("%d\n",peeked);
}
