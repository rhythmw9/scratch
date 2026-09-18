#include <iostream>
#include <stdint.h>
#include <memory>

// definition of one node
struct Node 
    {
        uint32_t id_;
        char* data_;
        Node* next_;
    };


Node* createNode(uint32_t id, char* data)
{
    Node* newNode = new Node;
    newNode->id_= id;
    newNode->data_ = data;
    newNode->next_ = nullptr;

    std::cout << "Node created\n";

    return newNode;
}

void printNode(Node* node)
{
    std::cout << "Node address: " << node << "\n";
    std::cout << "ID: " << node->id_ << "\n";
    std::cout << "Data: " << "\n";
    for(int i = 0; i < 4; ++i)
    {
        std::cout << node->data_[i] << "\n";
    }
}

void traverse(Node* head)
{
    Node* tmp = head;

    while(tmp != nullptr){
        // do stuff per node
        printNode(tmp);

        // move tmp
        tmp = tmp->next_;
    }

    std::cout << "Traverse complete\n";
}

void addNodeToTopOfList(Node*& head, uint32_t id, char* data)
{
    Node* node = createNode(id, data);
    /* 
        Base cases first:
            - list is empty
            - one node in list
    */

    // if list is empty, set the new node's next pointer equal to null
    if(head == nullptr)
    {
        node->next_ = nullptr;
    } else // list is not empty, 
    {
        node->next_ = head;
    }

    head = node; 

    std::cout << "Node added\n";
}

void deleteList(Node* head)
{
    if(head == nullptr)
    {
        std::cout << "List is empty, nothing to delete\n";
        return;
    } else
    {
        Node* current = head;
        Node* next = head->next_;

        while(current != nullptr)
        {
            delete current;

            current = next;
            if(next != nullptr)
            {
                next = next->next_;
            }          
        }
    }

    std::cout << "List deleted\n";
}

int main()
{
    // setup
    char dataArray1[4] = {'a', 'b', 'c', 'd'};
    char* data1 = dataArray1;
    uint32_t id1 = 9;

    char dataArray2[4] = {'e', 'f', 'g', 'h'};
    char* data2 = dataArray2;
    uint32_t id2 = 10;

    char dataArray3[4] = {'i', 'j', 'k', 'l'};
    char* data3 = dataArray3;
    uint32_t id3 = 11;

    char dataArray4[4] = {'m', 'n', 'o', 'p'};
    char* data4 = dataArray4;
    uint32_t id4 = 12;

    char dataArray5[4] = {'q', 'r', 's', 't'};
    char* data5 = dataArray5;
    uint32_t id5 = 13;

    // create notes
    Node* node1 = createNode(id1, data1);
    Node* node2 = createNode(id2, data2);
    Node* node3 = createNode(id3, data3);
    Node* node4 = createNode(id4, data4);

    // create head ptr
    Node* head = node1;

    // link list
    node1->next_ = node2;
    node2->next_ = node3;
    node3->next_ = node4;
    node4->next_ = nullptr;

    traverse(head);
    addNodeToTopOfList(head, id5, data5);
    traverse(head);
    deleteList(head);

    return 0;
}
