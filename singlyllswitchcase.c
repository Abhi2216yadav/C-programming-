//singly linked list
#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
}Node;
Node* head =NULL;
Node* createNode()
{
    Node* newNode =(Node*)malloc(sizeof(Node));
    printf("\nEnter data : ");
    scanf("%d",&newNode->data);
    newNode->next = NULL;
    return newNode;
}
void create_list(int n)
{
    Node* newNode ,*temp;
    for(int i=0;i<n;i++){
        newNode = createNode();
        if(head == NULL)
            head = newNode;
        else{
            temp = head;
            while(temp->next != NULL)
                temp =temp->next;
                temp->next = newNode;
        }
    }
}
void printList()
{
    if(head == NULL)
        printf("\nEmpty Linked list.\n");
    else{
            printf("Linked list is : ");
            Node* temp = head;
        while(temp != NULL){
            printf("%d -> ",temp->data);
            temp= temp->next;
        }
        printf("NULL\n");
    }
    return;
}
void insertatFirst()
{
    Node* str =createNode();
    if(head == NULL){
        head = str;
    }else{
        str->next =head;
        head = str;
    }
    return ;
}
void insertatEnd(){
    Node* str2 = createNode();
    Node* temp = head;
    if(head == NULL){
        head = str2;
    }else {
        while(temp->next!=NULL){
            temp= temp->next;
        }
        temp->next = str2;
        str2->next = NULL;
    }
    return ;
}
int counter(Node* head)
{
    int count=0;
    while(head != NULL){
        head = head->next;
        count++;
    }
    return count;
}
void insertatPos()
{
    Node* str3 = createNode();
    int pos ;
    int count = counter(head);
    printf("Enter position to insert Element:");
    scanf("%d",&pos);
    if(pos <= 1){
        insertatFirst();
    }
    else if(pos > 1 && pos < count){
        Node* prev =head;
        for(int i=1;i<pos-1;i++){
            prev = prev->next;
        }
        str3->next = prev->next;
        prev->next = str3;
    }else
        printf("\nEnter valid position \n");
    return ;
}
void deletefromFirst()
{
    if(head == NULL)
        printf("\n Linked list is Empty\n");
    else{
        Node* p = head;
        head = head->next;
        free(p);
    }
}
void deletefromEnd()
{
    if(head == NULL)
    printf("\n Linked list is Empty\n");
    else{
        Node* prevs =head, *temp =head;
        while(temp->next != NULL){
            prevs = temp;
            temp = temp->next;
        }
        prevs->next = NULL;
        free(temp);
    }
}
void deletefromPos(){
    int pos ;
    int count = counter(head);
    printf("Enter position to delete Element:");
    scanf("%d",&pos);
    if(head == NULL){
        printf("\n Linked list is Empty\n");
    }
    else if(pos == 1){
        deletefromFirst();
    }
    else if(pos > 1 && pos <= count){
        Node* prev =head;
        for(int i=1;i<pos-1;i++){
            prev = prev->next;
        }
        Node* del = prev->next;
        prev->next = del->next;
        free(del);
    }else
        printf("\nEnter valid position \n");
    return ;
}

void deletevalue(){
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
}
int main()
{
    int ch,num;
     while(1){
    printf("\n 1. Insert at First ");
    printf("\n 2. Insert at End ");
    printf("\n 3. Insert at Position ");
    printf("\n 4. Delete from First ");
    printf("\n 5. Delete from End ");
    printf("\n 6. Delete from Position ");
    printf("\n 7. Delete first occur Value of linked list ");
    printf("\n 8. Create List ");
    printf("\n 9. Display Linked List ");
    printf("\n 10. Exit the program");
    printf("\nEnter Your choice : ");
    scanf("%d",&ch);
    switch(ch){
        case 1: insertatFirst();break;
        case 2: insertatEnd();break;
        case 3: insertatPos();break;
        case 4: deletefromFirst();break;
        case 5: deletefromEnd();break;
        case 6: deletefromPos();break;
        case 7: deletevalue();break;
        case 8: printf("Enter number of elements want to insert in the list: ");
                scanf("%d",& num);
                create_list(num);
                break;
        case 9: printList();break;
        case 10: exit(0);break;
        default: printf("\nWrong choice");break;
    }
    }
    return 0;
}
