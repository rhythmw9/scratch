#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 100


// Definition of one node in the list
typedef struct Node
{
    char name[MAX_LEN + 1];
    int age;
    float weight;
    struct Node* p_next;
} Node;


/* Function declarations */
void printNode(Node* node);
void printList(Node* head);
Node* addNodeToStart(Node** head, char* name, int age, float weight);



int main(void)
{
    printf("=====Linked List Program=====\n\n");

    const char* name1 = "Rhythm";
    char* name2 = "Grace";
    char* name3 = "Craig";
    int age1 = 26;
    int age2 = 27;
    int age3 = 65;
    float w1 = 200.0f; 
    float w2 = 120.0f; 
    float w3 = 150.0f;

    // allocate
    Node* n1 = (Node*)malloc(sizeof(Node));
    Node* n2 = (Node*)malloc(sizeof(Node));
    Node* n3 = (Node*)malloc(sizeof(Node));

    // populate data
    strcpy(n1->name, name1);
    n1->age = age1;
    n1->weight = w1;
    n1->p_next = NULL;

    strcpy(n2->name, name2);
    n2->age = age2;
    n2->weight = w2;
    n2->p_next = NULL;

    strcpy(n3->name, name3);
    n3->age = age3;
    n3->weight = w3;
    n3->p_next = NULL;

    // set up the linked list: head->n1->n2->n3->NULL
    Node* head = n1;
    n1->p_next = n2;
    n2->p_next = n3;
    n3->p_next = NULL;

    printList(head);

    // add a new node
    Node* n4 = addNodeToStart(&head, "Finn", 0, 10.0);

    // print out the new list
    printf("After adding a new node to the begining:\n\n");
    printList(head);

    // deallocate
    free(n1);
    free(n2);
    free(n3);
    free(n4);

    return 0;
}


/* Function implementations */
void printNode(Node* node)
{
    printf("Name: %s\n", node->name);
    printf("Age: %d\n", node->age);
    printf("Weight: %f\n\n", node->weight);
}

void printList(Node* head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        printNode(temp);
        temp = temp->p_next;
    }
}

Node* addNodeToStart(Node** head, char* name, int age, float weight)
{
    // allocatate memory for one node
    Node* node = (Node*)malloc(sizeof(Node));

    // populate data
    strcpy(node->name, name);
    node->age = age;
    node->weight = weight;
    node->p_next = *head; // since we are inserting at the head of the list, make the new node's next ptr point to where the previous head is

    *head = node;

    return node;
}
