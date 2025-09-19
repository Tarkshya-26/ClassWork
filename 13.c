#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

Node* create(int data) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->data = data;
    node->prev = node->next = NULL;
    return node;
}

void insertFront(Node** head, int data) {
    Node* node = create(data);
    node->next = *head;
    if (*head) (*head)->prev = node;
    *head = node;
}

void insertEnd(Node** head, int data) {
    Node* node = create(data);
    if (!*head) {
        *head = node;
        return;
    }
    Node* temp = *head;
    while (temp->next) temp = temp->next;
    temp->next = node;
    node->prev = temp;
}

void deleteNode(Node** head, int data) {
    Node* temp = *head;
    while (temp && temp->data != data) temp = temp->next;
    if (!temp) return;
    if (temp->prev) temp->prev->next = temp->next;
    else *head = temp->next;
    if (temp->next) temp->next->prev = temp->prev;
    free(temp);
}

void display(Node* head) {
    Node* temp = head;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    Node* head = NULL;
    insertEnd(&head, 10);
    insertFront(&head, 5);
    insertEnd(&head, 20);
    display(head);
    deleteNode(&head, 10);
    display(head);
    return 0;
}