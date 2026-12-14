#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void insertEnd(struct Node **head, int value) {
    struct Node *newNode = createNode(value);
    if (newNode == NULL) {
        return;
    }

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void sortList(struct Node *head) {
    if (head == NULL || head->next == NULL) {
        return;
    }

    int swapped;
    struct Node *current;
    struct Node *lastSorted = NULL;

    do {
        swapped = 0;
        current = head;

        while (current->next != lastSorted) {
            if (current->data > current->next->data) {
                int tempData = current->data;
                current->data = current->next->data;
                current->next->data = tempData;
                swapped = 1;
            }
            current = current->next;
        }
        lastSorted = current;
    } while (swapped);
}

void reverseList(struct Node **head) {
    struct Node *prev = NULL;
    struct Node *current = *head;
    struct Node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    *head = prev;
}

void concatenateLists(struct Node **head1, struct Node *head2) {
    if (head2 == NULL) {
        return;
    }

    if (*head1 == NULL) {
        *head1 = head2;
        return;
    }

    struct Node *temp = *head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head2;
}

void display(struct Node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void freeList(struct Node **head) {
    struct Node *temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

int main() {
    struct Node *list1 = NULL;
    struct Node *list2 = NULL;

    insertEnd(&list1, 40);
    insertEnd(&list1, 10);
    insertEnd(&list1, 30);
    insertEnd(&list1, 20);

    printf("Original List 1: ");
    display(list1);

    sortList(list1);
    printf("Sorted List 1:   ");
    display(list1);

    reverseList(&list1);
    printf("Reversed List 1: ");
    display(list1);

    insertEnd(&list2, 50);
    insertEnd(&list2, 60);
    insertEnd(&list2, 70);

    printf("List 2:          ");
    display(list2);

    concatenateLists(&list1, list2);
    printf("Concatenated:    ");
    display(list1);

    freeList(&list1);
    return 0;
}
