#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node{
    int id;
    char buffer[BUFSIZ];
    struct Node* next;
} Node;

 Node* create_node(int node_id, char* node_buffer){

    // allocate memory for the node
    Node* new_node = malloc(sizeof(Node));

    // malloc error check
    if(new_node == NULL){
        fprintf(stderr, "Memory allocation failed\n");
        exit(1);
    }

    // populate the members
    new_node->id = node_id;
    strcpy(new_node->buffer, node_buffer);

    return new_node;
 }


void traverse_and_print(Node* head_ptr){
    
    while(head_ptr != NULL){
        printf("ID: %d\n", head_ptr->id);
        printf("Data: %s\n", head_ptr->buffer);

        head_ptr = head_ptr->next;
    }
} 


void free_list(Node * head_ptr){

    Node* temp = head_ptr;
    Node* next;

    while(temp != NULL){
        next = temp->next;
        free(temp);
        temp = next;
    }
}


int main(void){
    printf("Linked List Practice\n\n");

    // data
    int id_0 = 0;
    char buf_0[] = "string_0";

    int id_1 = 1;
    char buf_1[] = "string_1";

    int id_2 = 2;
    char buf_2[] = "string_2";

    // cretae 3 nodes
    Node* n0 = create_node(id_0, buf_0);
    Node* n1 = create_node(id_1, buf_1);
    Node* n2 = create_node(id_2, buf_2);

    // create the linked list
    Node* head = n0;
    n0->next = n1;
    n1->next = n2;
    n2->next = NULL;

    traverse_and_print(head);

    free_list(head);

    return 0;
}
