#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node* next;
}Node;
Node* head = NULL;
void printList()
{
    if(head == NULL)
        printf("Empty linked list ");
    else{
        Node* temp =head;
        printf("Linked list is : ");
        while(temp != NULL){
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}
void reversell()
{
    Node* prev = NULL;   // previous node
    Node* curr = head;   // current node
    Node* next = NULL;   // next node

    while (curr != NULL) {
        next = curr->next;   // save next
        curr->next = prev;   // reverse link
        prev = curr;         // move prev ahead
        curr = next;         // move curr ahead
    }
}

int main()
{
    Node* temp , *last =NULL;
    int n,i;
    printf("Enter number of Nodes : ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        temp = (Node*)malloc(sizeof(Node));
        printf("Enter data %d : ",i+1);
        scanf("%d",&temp->data);
        temp->next =NULL;
        if(head == NULL){
            head = temp;
        }else{
            last->next = temp;
        }
        last = temp;
    }
    printList();
    reversell();
    printf("After reverse:");
    printList();
    return 0;
}
