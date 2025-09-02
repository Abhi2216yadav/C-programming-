//Doubly Linked list all operation
#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node* prev;
    struct Node* next;
}Node;
Node* head = NULL;
Node* createNode()
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    printf("\nEnter data : ");
    scanf("%d",&newNode->data);
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}
void printList()
{
    if(head == NULL)
        printf("\nEmpty linked list\n");
    else{
    Node* temp = head;
    printf("\nLinked list is : ");
    while(temp != NULL){
        printf("%d <-> ",temp->data);
        temp = temp->next;
    }
        printf("NULL\n");
    }
}
void insertatFirst()
{
    Node* ptr = createNode();
    ptr->prev= NULL;
    ptr->next = head;
        if(head!=NULL)
            head->prev = ptr;
    head = ptr;
}
void insertatEnd()
{
    Node* temp = createNode();
    if(head == NULL){
       head = temp;
       head->next = NULL;
       head->prev = NULL;
    }else{
        Node* p=head;
        while(p->next!=NULL){
            p = p->next;
        }
        p->next = temp;
        temp->next = NULL;
        temp->prev = p;
    }
}
int counter()
{
    Node* cout = head;
    int count = 1;
    while(cout->next != NULL){
        count++;
        cout = cout->next;
    }
    return count;
}
void insertatPos()
{
    Node* ptr = createNode();
    if(head == NULL)
        printf("\nEmpty Linked list\n");
    else{
            int pos;
        printf("\nEnter Position : ");
        scanf("%d",&pos);
        int count = counter();
        if(pos == 1){
            ptr->prev= NULL;
            ptr->next = head;
            if(head!=NULL)
                head->prev = ptr;
                head = ptr;
        }else if(pos >1 && pos<=count){
            Node* temp = head,* pre = head;
            for(int i=1 ; i<pos;i++){
                pre = temp;
                temp = temp->next;
            }
            ptr->next = temp;
            temp->prev = ptr;
            pre->next = ptr;
            ptr->prev = pre;
        }
        else
            printf("\nEnter valid position\n");
    }
}
void deletestart()
{
    if(head == NULL)
        printf("\nEmpty linked list \n");
    else if(head->next == NULL){
        Node* temp = head;
        head= NULL;
        free(temp);
    }
    else{
        Node* temp = head;
        head = head->next;
        head->prev = NULL;
        free(temp);
    }
}
void deleteEnd()
{
    if(head == NULL)
        printf("\nEmpty linked list \n");
    else if(head->next == NULL){
        Node* temp = head;
        head= NULL;
        free(temp);
    }else{
        Node* ptr= head ,*pre = head;
        while( ptr->next != NULL){
            pre = ptr;
            ptr = ptr->next;
        }
        pre->next = NULL;
        ptr->prev = NULL;
        free(ptr);
    }
}
void deletefromPos()
{
    int pos ;
    printf("\nEnter position : ");
    scanf("%d",&pos);
    int count = counter();
    if(head == NULL)
        printf("\nEmpty Linked list\n");
    else if(pos == 1){
        deletestart();
    }else if(pos>1 && pos<=count){
        Node* temp =head ,* pre =head;
        for(int i=1;i<pos ;i++){
            pre = temp;
            temp = temp->next;
        }
        pre->next = temp->next;
        temp->prev = NULL;
        temp->next = NULL;
        free(temp);
    }else {
        printf("\nEnter valid position \n");
    }
}
int main()
{
     int ch;
    while(1){
        printf("\n 1. Insert at First");
        printf("\n 2. Insert at End");
        printf("\n 3. Insert at position");
        printf("\n 4. Delete first element");
        printf("\n 5. Delete End element");
        printf("\n 6. Delete from Position");
        printf("\n 7. Display linked list");
        printf("\n 8. Exit the code");
        printf("\n Enter your choice : ");
        scanf("%d",&ch);
        switch(ch){
            case 1: insertatFirst(); break;
            case 2: insertatEnd(); break;
            case 3: insertatPos();break;
            case 4: deletestart(); break;
            case 5: deleteEnd();break;
            case 6: deletefromPos(); break;
            case 7: printList(); break;
            case 8: exit(0); break;
            default: printf("\nEnter valid input");break;
        }
    }
    return 0;
}
