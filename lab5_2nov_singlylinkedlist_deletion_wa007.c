#include <stdio.h>
#include <stdlib.h>

// Structure of a node
struct Node {
    int data;
    struct Node *next;
};

// Insert at the end to build the initial list
void insertEnd(struct Node **head, int value) {
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    // If the list is empty
    if (*head == NULL) {
        *head = newNode;
        return;
    }

    temp = *head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Create the linked list once before the menu starts
void createList(struct Node **head) {
    int n, value, i;

    printf("Enter number of nodes to create the list: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &value);
        insertEnd(head, value);
    }
}

// Delete the first element
void deleteFirst(struct Node **head) {
    struct Node *temp;

    if (*head == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return;
    }

    temp = *head;
    *head = (*head)->next;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

// Delete a specified element by value
void deleteSpecified(struct Node **head, int key) {
    struct Node *temp = *head, *prev = NULL;

    if (*head == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return;
    }

    // If the head node itself holds the element to be deleted
    if (temp->data == key) {
        *head = temp->next;
        printf("Deleted element: %d\n", temp->data);
        free(temp);
        return;
    }

    // Search for the key while keeping track of the previous node
    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    // If the key was not present in the list
    if (temp == NULL) {
        printf("Element %d not found in the list!\n", key);
        return;
    }

    prev->next = temp->next;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

// Delete the last element
void deleteLast(struct Node **head) {
    struct Node *temp = *head, *prev = NULL;

    if (*head == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return;
    }

    // If there is only one node in the list
    if ((*head)->next == NULL) {
        printf("Deleted element: %d\n", (*head)->data);
        free(*head);
        *head = NULL;
        return;
    }

    // Traverse to the last node
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

// Display the list
void display(struct Node *head) {
    struct Node *temp = head;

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
    struct Node *head = NULL;
    int choice, value;

    // Create the linked list once at the beginning
    createList(&head);
    printf("\nInitial Linked List: ");
    display(head);

    // Menu strictly for deletion and display operations
    do {
        printf("\n\n1. Delete First Element,");
        printf("\n2. Delete Specified Element,");
        printf("\n3. Delete Last Element,");
        printf("\n4. Display,");
        printf("\n5. Exit:\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                deleteFirst(&head);
                break;

            case 2:
                printf("Enter element to delete: ");
                scanf("%d", &value);
                deleteSpecified(&head, value);
                break;

            case 3:
                deleteLast(&head);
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
