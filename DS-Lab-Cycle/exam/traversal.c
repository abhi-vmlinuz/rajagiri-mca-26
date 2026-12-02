
#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *left, *right;
} tree;

typedef struct stack {
    tree *ptr;
    struct stack *next;
} stack;

stack *top = NULL;
tree *root = NULL;

void insert(int e) {
    tree *x, *p;

    if (root == NULL) {
        root = (tree *)malloc(sizeof(tree));
        root->data = e;
        root->left = NULL;
        root->right = NULL;
    }
    else {
        x = root;

        while (x != NULL) {
            p = x;

            if (x->data < e)
                x = x->right;
            else
                x = x->left;
        }

        if (p->data < e) {
            p->right = (tree *)malloc(sizeof(tree));
            p->right->data = e;
            p->right->left = NULL;
            p->right->right = NULL;
        }
        else {
            p->left = (tree *)malloc(sizeof(tree));
            p->left->data = e;
            p->left->left = NULL;
            p->left->right = NULL;
        }
    }
}

void push(tree *t) {
    stack *temp = (stack *)malloc(sizeof(stack));

    temp->ptr = t;
    temp->next = top;
    top = temp;
}

void inorderwor(tree *r) {
    tree *temp = r;
    stack *old;

    printf("\n\nInorder : ");

    while (temp != NULL) {
        push(temp);
        temp = temp->left;
    }

    while (top != NULL) {
        temp = top->ptr;

        old = top;
        top = top->next;
        free(old);

        printf("%d\t", temp->data);

        temp = temp->right;

        while (temp != NULL) {
            push(temp);
            temp = temp->left;
        }
    }
}

int main(void) {
    insert(10);
    insert(50);
    insert(20);
    insert(70);
    insert(40);

    inorderwor(root);

    return 0;
}
