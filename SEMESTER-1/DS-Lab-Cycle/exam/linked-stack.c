#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node *next;
};

typedef struct node stack;

stack *top = NULL;

void push(int a){
	stack *temp;
	temp = (stack *) malloc (sizeof(stack));
	temp->data = a;
	temp->next = top;
	top = temp;
}

void pop() {
	if (top == NULL ) {
		printf("stack is empty!\n");
	} else {
		printf("%d\t",top->data);
		top = top->next;
	}
}

void display() {
	while (top != NULL ){
		printf("%d\t",top->data);
		top = top->next;
	}
}
void main() {
	push(10);
	push(100);
	push(20);
	push(30);
	pop();
	display();

}
