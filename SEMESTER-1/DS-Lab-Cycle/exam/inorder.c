
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

typedef struct node node;

node *root = NULL;

void insert(int e) {
    node *temp, *parent;

    node *new = (node*) malloc(sizeof(node));
    new->data = e;
    new->left = NULL;
    new->right = NULL;

    if (root == NULL) {
        root = new;
    } else {
        temp = root;
        parent = NULL;

        while (temp != NULL) {
            parent = temp;

            if (e < temp->data)
                temp = temp->left;
            else
                temp = temp->right;
        }

        if (e < parent->data)
            parent->left = new;
        else
            parent->right = new;
    }
}

/* INORDER: Left Root Right */
void inorder() {
    node *stack[100];
    node *temp = root;
    int top = -1;

    while (temp != NULL || top != -1) {
        while (temp != NULL) {
            stack[++top] = temp;
            temp = temp->left;
        }

        temp = stack[top--];
        printf("%d\t", temp->data);
        temp = temp->right;
    }
}


int main() {
    int n, i, e;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter data: ");
        scanf("%d", &e);
        insert(e);
    }

    printf("\nInorder:\n");
    inorder();

    return 0;
}

