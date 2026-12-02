#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
};

typedef struct node node;

node *head = NULL;

void insert(int e){
  node *temp = head;
  if(head == NULL) {
    head = (node*)malloc(sizeof(node));
    head->next = NULL;
    head->data = e;
  } else {
    temp = head;
    while(temp->next != NULL){
      temp=temp->next;
    }
    temp->next = (node*) malloc(sizeof(node));
    temp->next->data = e;
    temp->next->next = NULL;
  }
}

void delete(int e) {
  node *temp = head;
  node *prev = NULL;

  if (head == NULL) {
    printf("list is empty\n");
    return;
  }

  if (head->data == e){
    head = head->next;
    return;
  }

  while (temp != NULL && temp->data != e) {
    prev = temp;
    temp = temp->next;
  }

  if(temp == NULL){
    printf("Element %d not found\n",e);
    return;
  }

  prev->next = temp->next;
}

void display() {

  node* temp = head;
  
  if(temp == NULL){
    printf("List is empty\n");
    return;
  }

  while(temp!=NULL){
    printf("%d ",temp->data);
    temp = temp->next;
  }
  printf("\n");
}

int main(void) {
  insert(10);
  insert(20);
  insert(30);
  display();
  delete(20);
  display();
}
