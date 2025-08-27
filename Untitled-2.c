#include <stdio.h>
#include <stdlib.h>

// Create a node
struct node {
  int data;
  struct node *next;
};

struct node *head;

int main(){

    // Insert at the beginning
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    newNode->data = 4;
    newNode->next = head;
    head = newNode;

    // Insert a node after a node
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    newNode->data = 4;

    struct node *temp = head;

    for(int i=2; i < 5; i++) {
    if(temp->next != NULL) {
        temp = temp->next;
    }
    }
    newNode->next = temp->next;
    temp->next = newNode;

    // Insert at the end
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    newNode->data = 4;
    newNode->next = NULL;

    struct node *temp = head;
    while(temp->next != NULL){
    temp = temp->next;
    }
    temp->next = newNode;

    // Delete a node from the start
    head = head->next;

    //delete from the end
    struct node* temp = head;
    while(temp->next->next!=NULL){
    temp = temp->next;
    }
    temp->next = NULL;

    //delete from the middle
    for(int i=2; i< 5; i++) {
    if(temp->next!=NULL) {
        temp = temp->next;
    }
    }
    temp->next = temp->next->next;

    // Sort the linked list
    struct node *current = head;
    struct node *index = NULL;
    int temp;

    if (head->next == NULL) {
        return;
    } else {
        while (current != NULL) {
        // index points to the node next to current
        index = current->next;

        while (index != NULL) {
            if (current->data > index->data) {
            temp = current->data;
            current->data = index->data;
            index->data = temp;
            }
            index = index->next;
        }
        current = current->next;
        }
    }

    // Print the linked list
    struct node *temp = head;
    while (temp != NULL) {
    printf(" %d ", temp->data);
    temp = temp->next;
    }

    // Driver program

}