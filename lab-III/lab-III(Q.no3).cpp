#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newNode;

    head = malloc(sizeof(struct Node));
    head->data = 10;
    head->next = NULL;

    newNode = malloc(sizeof(struct Node));

    printf("Enter new data: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;

    temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;

    printf("Linked List: ");
    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}
