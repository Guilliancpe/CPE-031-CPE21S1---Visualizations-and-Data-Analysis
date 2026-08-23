#ifndef SLLMUSICPLAYLIST_H
#define SLLMUSICPLAYLIST_H
#include <string.h>

template <typename T>
class Node{
    public:
        T data;
        Node<T>* next;
};


// Insertion at the head

template <typename T>
void Inserthead(T newData, Node<T>** currenthead){
    //create a new node
    Node<T>* newNode = new Node<T>;

    //put the given data inside it
    newNode->data = newData;

    //make newNode->next point to the head
    newNode->next = *currenthead;

    //make head point to the new node
    *currenthead = newNode;
}

//Insert end

template <typename T>
void Insertend(T newData, Node<T>** head){
    //create a new node
    Node<T>* newNode = new Node<T>;

    //dereference to the head node
    Node<T>* currentnode = *head;

    //store data in the new node
    newNode->data = newData;

    // set it to null
    newNode->next = nullptr;

    if (*head == nullptr){
        head = newNode;
        return;
    }
    
    //Traverses the list until the next node is null
    while (currentnode->next != nullptr){
        currentnode->next = nullptr;
    }

    currentnode->next = newNode;
}

//Delete

template <typename T>
void Delete(T findData, Node<T>** head){
    //check if there is a list
    if(*head == nullptr){
        return;
    }

    Node<T>* cnode = *head;
    Node<T>* prevnode = nullptr;

    //search for the node
    while (cnode->next != nullptr && cnode->data != findData){
        prevnode = cnode;
        cnode = cnode->next;
    }

    //if data is not found
    if(cnode->data == nullptr){
        return;
    }

    //delete the head node (the head node is findData)
    if(prevnode == findData){
        *head = cnode->next;
    }
    else{
        prevnode->next = cnode->next;
    }

    delete cnode;
}

//Display

template <typename  T>
void Display(Node<T>* head){

    //set current to head
    Node<T>* current = head;

    while (current != nullptr){
        std::cout << current->data << " ";
        current = current->next;
    }

}

#endif