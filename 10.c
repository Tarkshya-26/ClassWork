#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) exit(1);
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void printCLL(Node* head) {
    if (!head) return;
    Node* temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

Node* insertAtEnd(Node* head, int data) {
    Node* newNode = createNode(data);
    if (!head) {
        newNode->next = newNode;
        return newNode;
    }
    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
    return head;
}

int main() {
    Node* head = NULL;
    for (int i = 1; i <= 5; i++) {
        head = insertAtEnd(head, i);
    }
    printf("CLL before insertion: ");
    printCLL(head);

    int newData = 99;
    head = insertAtEnd(head, newData);

    printf("CLL after insertion: ");
    printCLL(head);

    if (head) {
        Node* temp = head->next;
        while (temp != head) {
            Node* next = temp->next;
            free(temp);
            temp = next;
        }
        free(head);
    }
    return 0;
}
