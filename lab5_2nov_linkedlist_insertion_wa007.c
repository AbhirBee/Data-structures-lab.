#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node * next;
};

void insertBegin(struct node ** head, int value){
    struct node *newNode;
    newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL)
        printf("Memory allocation failed...\n");
        return;
    newNode ->data=value;
    newNode ->next=*head;
    *head=newNode;
}

void insertEnd(struct node ** head, int value){
    struct node *newNode, *temp;
    newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL)
        printf("Memory allocation failed...\n");
        return;
    newNode ->data=value;
    newNode ->next=NULL;

    if (*head==NULL)
        *head=newNode;
        return;
    temp = *head;
    while(temp->next!=NULL)
        temp = temp->next;
    temp->next=newNode;
}

void insertMiddle(struct node ** head, int value,int position){
    struct node *newNode, *temp;
    int i;
    if (position<1)
        printf("Invalid position..\n");
        return;
    if (position==1)
        insertBegin(head,value);
        return;
    temp=*head;
    for(i=1;i<position&&temp!=NULL;i++){
        temp=temp->next;
    }
    if (temp==NULL)
        printf("Invalid position..\n");
        return;
    newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL)
        printf("Memory allocation failed...\n");
        return;
    newNode ->data=value;
    newNode ->next=temp->next;
    temp->next=newNode;
}

void display(struct node *head) {
    struct node *temp;
    temp = head;

    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    struct node *head = NULL;
    int choice, value, position;

    do {
        printf("\n\n1. Insert at Beginning");
        printf("\n2. Insert at Middle/Position");
        printf("\n3. Insert at End");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &value);
                insertBegin(&head, value);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &position);
                insertMiddle(&head, value, position);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &value);
                insertEnd(&head, value);
                break;

            case 4:
                display(head);
                break;

            case 5:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}
