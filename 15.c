#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* push(Node* top, int data) {
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = data;
    temp->next = top;
    return temp;
}

Node* pop(Node* top, int* popped) {
    if (!top) return NULL;
    *popped = top->data;
    Node* temp = top;
    top = top->next;
    free(temp);
    return top;
}

void display(Node* top) {
    while (top) {
        printf("%d ", top->data);
        top = top->next;
    }
    printf("\n");
}

int main() {
    Node* top = NULL;
    int choice, val, popped;
    while (1) {
        printf("1.Push 2.Pop 3.Display 4.Exit\n");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                top = push(top, val);
                break;
            case 2:
                if (!top) printf("Stack Underflow\n");
                else {
                    top = pop(top, &popped);
                    printf("Popped: %d\n", popped);
                }
                break;
            case 3:
                display(top);
                break;
            case 4:
                exit(0);
        }
    }
    return 0;
}