#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
  struct node *prev;
};

typedef struct node node;

node *head = NULL;

void push(int e){
  node *temp = head;
  if(head == NULL){
    head = (node*)malloc(sizeof(node));
    head->data = e;
    head->next = NULL;
    head->prev = NULL;
  } else {
    temp = head;
    while(temp->next != NULL){
      temp = temp->next;
    }
    temp->next = (node*)malloc(sizeof(node));
    temp->next->next = NULL;
    temp->next->prev = temp;
    temp->next->data = e;
  }
}

void display() {
  node *temp = head;
  while (temp != NULL){
    printf("[%d] ",temp->data);
    temp = temp->next;
  }
}

int main (void) {

  push(10);
  push(20);
  push(30);
  display();
}
