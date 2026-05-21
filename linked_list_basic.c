#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// structure of a node in the list
typedef struct Node {
    unsigned int id;
    char data[64];
    struct Node* next; // next pointer to connect the nodes
} Node;

void traverse_and_print(Node* head){
    Node* curr = head;
    Node* nxt = curr->next;

    while(curr != NULL){
        printf("ID: %d\n", curr->id);
        printf("Data: %s\n", curr->data);
        curr = nxt;
        nxt = nxt->next;
    }
}

int main(void){
    
    puts("Basic linked list example");

    // data strings
    char* n1_str = "Node 1";
    char* n2_str = "Node 2";
    char* n3_str = "Node 3";

    // create 3 nodes
    Node n1;
    Node n2;
    Node n3;

    // head ptr
    Node* head = n1.next;

    // populate the data and connect them n1->n2->n3
    n1.id = 0;
    strcpy(n1.data, n1_str);
    n1.next = &n2;

    n2.id = 1;
    strcpy(n2.data, n2_str);
    n2.next = &n3;

    n3.id = 2;
    strcpy(n3.data, n3_str);
    n3.next = NULL;

    traverse_and_print(head);
    return 0;
}