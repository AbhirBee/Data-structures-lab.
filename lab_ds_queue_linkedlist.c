#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *head = NULL,*tail = NULL;

void enqueue(){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter data: ");
    scanf("%d",&newNode->data);
    newNode->next = NULL;
    if(head==NULL){
        head = tail = newNode;
    }
    else{
        tail->next = newNode;
        tail = newNode;
    }
}
void dequeue(){
    struct Node *temp=head;
    if(head==NULL){
        printf("Queue underfow...\n");
    }
    else{
        printf("Deleted element: %d \n",head->data);
        head = head->next;
        free(temp);
    }
}
void display(){
    struct Node *temp=head;
    if(head==NULL){
        printf("Queue underfow...\n");
    }
    else{
        printf("Displayed elements: ");
        while(temp!=NULL){
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}
int main(){

    int choice;
    printf("Enter\n [1]enqueue,\n [2]dequeue,\n [3]display,\n [4]exit:\n");
    while(1){
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice){
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting...");
            exit(0);
        default:
            printf("Invalid choice...\n");
        }
    }

}

