#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp;

    head = malloc(sizeof(struct Node));
    head->data = 20;
    head->next = NULL;

    temp = malloc(sizeof(struct Node));

    printf("Enter new data: ");
    scanf("%d", &temp->data);

    temp->next = head;
    head = temp;

    printf("Linked List: ");
    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}
