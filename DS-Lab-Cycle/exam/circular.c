#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node *prev;
	struct node *next;
};

typedef struct node node;

node *head = NULL;

void insert(int e) {
	node *temp;
	if (head == NULL ) {
		head = (node*) malloc(sizeof(node));
		head -> data = e;
		head ->next = head;
		head ->prev = head;
	} else {
		temp = head;
		while (temp->next != head ) {
			temp = temp->next;
		}
		node *new = (node*) malloc(sizeof(node));
		new->data = e;
		temp->next = new;
		new->prev = temp;
		new->next = head;
		head->prev = new;
	}
}

void display() {
	if (head == NULL ) {
		printf("list is empty! ");
		return;
	}

	node *temp = head;

	do {
		printf("%d\t",temp->data);
		temp = temp->next;
	} while (temp != head);
	printf("\n");
}

int main() {
	insert(10);
	insert(20);
	insert(30);
	insert(40);
	display();
}
