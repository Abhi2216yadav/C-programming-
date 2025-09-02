#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int counter(struct Node* head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

struct Node* insertatidx(struct Node* head, int data, int idx) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    int count = counter(head);

    // Insert at beginning
    if (idx == 0) {
        newNode->next = head;
        return newNode;
    }

    // Insert at valid position
    if (idx > 0 && idx <= count) {
        struct Node* temp = head;
        for (int i = 0; i < idx - 1; i++) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        return head;
    }

    printf("Invalid index\n");
    free(newNode);
    return head;
}

int main() {
    struct Node* head = NULL;
    struct Node* temp, *last = NULL;
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &value);

        temp = (struct Node*)malloc(sizeof(struct Node));
        temp->data = value;
        temp->next = NULL;

        if (head == NULL) {
            head = temp;
        } else {
            last->next = temp;
        }
        last = temp;
    }

    printf("Linked List: ");
    printList(head);

    int idx,value1;
    printf("Enter value and index to insert: ");
    scanf("%d%d", &value1, &idx);

    head = insertatidx(head, value1, idx);

    printf("\nLinked list after inserting value: ");
    printList(head);

    return 0;
}
