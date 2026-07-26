#include <stdio.h>
#include <stdlib.h>

typedef struct Node 
{
	int score;
	struct Node* next;
} Node;

//tao node moi + them vao last of the list
void addNode(Node** head, int score) {
    Node* newNode = malloc(sizeof(Node)); //malloc dua vao size cua node

    newNode -> score = score;
    newNode -> next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node* current = *head;

    while (current -> next != NULL) {
        current = current -> next;
    }

    current -> next = newNode;
}

int deleteNode(Node** head, int n)
{
    Node* newNode = head;
    Node* prevNode = NULL;
    Node* nextNode = NULL;
    Node* temp = NULL;

    int max_length = 0;

    while (newNode != NULL)
    {
        newNode = newNode->next;
        max_length++;
    }
    if (n < 0 || n > max_length)
    {
        printf("Error: n should be 1..%d\n", max_length);
        return -1;
    }
    for (int i = 0; i <= n; i++) // Node0: [8, next1] Node1: [9, next2] Node2: [7, next3] --> if n = 1 -->
    {
        newNode = newNode->next;
        temp = newNode; //temp now holds next2




    }
}

int deleteNode2(Node** head, int n)
{
    Node* current = *head;
    Node* temp = NULL;
    int i;
    if (n == 0)
    {
        temp = *head;
        *head = temp->next;
    }
    else if (n > 0)
    {
        for (i = 0; i < n - 1; i++) // Node0: [8, next1] Node1: [9, next2] Node2: [7, next3] --> if n = 0
        {
            current = current->next;
        }
        temp = current->next; //temp now holds next1
        current->next = temp->next;
    }
    free(temp);
}

void printList(Node* head)
{
    Node* newNode = head;
    int index = 0;
    while (newNode != NULL)
    {
        printf("Node[%d] = %d\n", index++, newNode -> score); //index++ adds after (0, 1, 2), ++index adds before (1, 2, 3)
		newNode = newNode->next;  //move to next node
    }
    printf("End of list\n");
}

int main() {
    struct Node* head = NULL;

    addNode(&head, 9);
    addNode(&head, 8);
    addNode(&head, 7);
    addNode(&head, 6);
    addNode(&head, 5);

    printList(head);
    deleteNode2(&head, 0);
    printList(head);

    return 0;
}