#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter data: ");
    scanf("%d",&newNode->data);
    newNode->next = top;
    top=newNode;
}
void pop(){
    struct Node *temp=top;
    if(top==NULL){
        printf("Stack underfow...\n");
    }
    else{
        printf("Deleted element: %d \n",top->data);
        top = top->next;
        free(temp);
    }
}
void display(){
    struct Node *temp = top;
    if(top==NULL){
        printf("Stack underfow...\n");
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
    printf("Enter\n [1]push,\n [2]pop,\n [3]display,\n [4]exit:\n");
    while(1){
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice){
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice...\n");
        }
    }

}
