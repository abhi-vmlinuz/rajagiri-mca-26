#include <stdio.h>
#define max 5

int queue[max];
int front =-1, rear = -1;

int isFull() {
  return ((rear + 1)%max == front);
}

int isEmpty() {
  return (front == -1);
}

void enqueue(int e) {
  if(isFull()) {
    printf("Queue is Full!\n");
    return;
  }

  if(isEmpty()) {
    front = rear = 0;
  } else {
    rear = (rear + 1)%max;
  }
  queue[rear] = e;
  printf("Elemented enqueued: %d\n",e);
}

int dequeue() {
  if(isEmpty()) {
    printf("Queue is Empty!\n");
    return -1;
  }
  int val = queue[front];
  if(front == rear){
    front = rear = -1;
  } else {
    front = (front + 1)%max;
  }
  return val;
}

void display() {
  if(isEmpty()) {
    printf("Queue is Empty\n");
    return;
  }
  printf("Queue Elements\n");
  int i = front;
  while (1) {
    printf("%d\n",queue[i]);
    if(i == rear) break;
    i = (i+1)%max;
  }
}

int main(void) {
  enqueue(10);
  enqueue(20);
  enqueue(30);
  enqueue(40);
  display();
  dequeue();
  display();
}

