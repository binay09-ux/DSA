#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head, *temp, *newNode;
    int pos, i;

    head = malloc(sizeof(struct Node));
    head->data = 10;

    head->next = malloc(sizeof(struct Node));
    head->next->data = 30;
    head->next->next = NULL;

    newNode = malloc(sizeof(struct Node));

    printf("Enter new data: ");
    scanf("%d", &newNode->data);

    printf("Enter position (1-3): ");
    scanf("%d", &pos);

    if (pos < 1 || pos > 3) {
        printf("Invalid position\n");
        free(newNode);
        return 0;
    }

    if (pos == 1) {
        newNode->next = head;
        head = newNode;
    } else {
        temp = head;

        for (i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("Linked List: ");
    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}
