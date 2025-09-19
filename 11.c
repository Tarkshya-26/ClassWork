#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

struct Node* insertEnd(struct Node* head, int data) {
    struct Node* newNode = createNode(data);
    if (!head) {
        newNode->next = newNode;
        return newNode;
    }
    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
    return head;
}

int countNodes(struct Node* head) {
    if (!head) return 0;
    int count = 1;
    struct Node* temp = head->next;
    while (temp != head) {
        count++;
        temp = temp->next;
    }
    return count;
}

struct Node* deleteMiddle(struct Node* head) {
    if (!head || head->next == head) {
        free(head);
        return NULL;
    }
    int n = countNodes(head);
    int mid = n / 2;
    struct Node* temp = head;
    struct Node* prev = NULL;
    for (int i = 0; i < mid; i++) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = temp->next;
    if (temp == head)
        head = temp->next;
    free(temp);
    return head;
}

void display(struct Node* head) {
    if (!head) return;
    struct Node* temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    int n, val;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        head = insertEnd(head, val);
    }
    head = deleteMiddle(head);
    display(head);
    return 0;
}