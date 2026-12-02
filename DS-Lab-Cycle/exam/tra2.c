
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

/* PREORDER: Root Left Right */
void preorder() {
    node *stack[100];
    node *temp;
    int top = -1;

    if (root == NULL)
        return;

    stack[++top] = root;

    while (top != -1) {
        temp = stack[top--];
        printf("%d\t", temp->data);

        if (temp->right != NULL)
            stack[++top] = temp->right;

        if (temp->left != NULL)
            stack[++top] = temp->left;
    }
}

/* POSTORDER: Left Right Root */
void postorder() {
    node *stack1[100], *stack2[100];
    node *temp;
    int top1 = -1, top2 = -1;

    if (root == NULL)
        return;

    stack1[++top1] = root;

    while (top1 != -1) {
        temp = stack1[top1--];
        stack2[++top2] = temp;

        if (temp->left != NULL)
            stack1[++top1] = temp->left;

        if (temp->right != NULL)
            stack1[++top1] = temp->right;
    }

    while (top2 != -1) {
        temp = stack2[top2--];
        printf("%d\t", temp->data);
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

    printf("\nPreorder:\n");
    preorder();

    printf("\nPostorder:\n");
    postorder();

    return 0;
}

