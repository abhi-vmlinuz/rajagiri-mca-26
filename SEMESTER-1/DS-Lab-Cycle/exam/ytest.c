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

void delete(int e) {
	node *temp;
	if(head == NULL) {
		printf("List is empty!");
	} 
	else if (head -> data == e && head->next == NULL )
	{
		printf("Elemented deleted: %d",head ->data);
		head = NULL;
	}
	else if (head ->data == e )
	{
		head = head->next;
		head -> prev = NULL;
	}
	else 
	{
		temp = head;
		while (temp != NULL && temp->data != e)
		{
			temp = temp->next;
		}
		if (temp == NULL )
		{
			printf("Element not found");
		}
		else if (temp->next == NULL )
		{
			temp -> prev -> next = NULL;
		}
		else
		{
			temp -> prev->next = temp->next;
			temp->next->prev = temp -> prev;
		}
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

