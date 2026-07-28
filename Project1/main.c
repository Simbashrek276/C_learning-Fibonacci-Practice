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

void findScore(Node* head, int value)
{
    int index = 0;
    int found = 0;
    int total = 0;

    while (head != NULL)
    {
        if (head->score == value)
        {
            printf("score 8 found at index %d\n", index);
            found = 1;
            total++;
        }
        head = head->next;
        index++;
    }

    if (!found)
    {
        printf("No score is 8\n");
    }
    printf("Total score of %d found: %d\n", value, total);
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
    addNode(&head, 8);

    //printList(head);
    //deleteNode2(&head, 0);
    printList(head);

    findScore(head, 8);

    return 0;
}