#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node *prev;
	struct node *next;
};

typedef struct node node;

node *head = NULL;

void insert (int e) {
	node *temp;
	if (head == NULL ) {
		head = (node *) malloc(sizeof(node));
		head->data = e;
		head->next = NULL;
		head ->prev= NULL;
	} else {
		temp = head;
		while (temp -> next != NULL ) {
			temp = temp->next;
		}

		temp->next = (node*) malloc (sizeof(node));
		temp->next->data = e;
		temp->next->prev= NULL;
		temp->next->next = NULL;
	}
}

void display() {
	node *temp;
	temp = head;
	while (temp != NULL ){
		printf("%d\t",temp->data);
		temp=temp->next;
	}
}

int main(void) {
	insert(10);
	insert(20);
	insert(30);
	insert(40);
	display();
}

