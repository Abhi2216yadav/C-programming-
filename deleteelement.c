#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node* next;
}Node;
void printList( Node* head)
{
    while(head!=NULL){
        printf("%d -> ",head->data);
        head=head->next;
    }
    printf("NULL\n");
}
int main()
{
     Node* head=NULL, *temp, *last=NULL;
    int n,i,value;
    printf("Enter number of nodes :");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Enter Node %d value :",i+1);
        scanf("%d",&value);
        temp=( Node*)malloc(sizeof( Node));
        temp->data=value;
        temp->next=NULL;
        if(head==NULL)
            head=temp;
        else
            last->next=temp;
        last=temp;
    }
    printf("\nLinked list is :");
    printList(head);
    Node *p =head,*q=head->next;
    int val;
    printf("Enter value to delete :");
    scanf("%d",&val);
    if(head->data==val){
        Node* r=head;
        head=head->next;
        free(r);
    }
    while(q->data!=val && q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    if(q->data==val){
        p->next=q->next;
        free(q);
    }
   printf("\nLinked list after inserting is :");
    printList(head);
    return 0;
}
