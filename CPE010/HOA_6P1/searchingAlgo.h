#include "nodes.h"
#include <iostream>

#ifndef SEARCHINGALGO_H
#define SEARCHINGALGO_H


template <typename T>
void linearSearchArr(T data[], int n, T dataFind){
    //Step 1: I := 0
    int i= 0;

    while (i <= n){
        if (dataFind == data[i]){
            std::cout << "Searching is successful \n";
            return;
        }
        i++;
    }  

    std::cout << "Searching is unsuccessful \n";
    return;

}

template <typename T>
void linearSearchLL(Node<T>* node, T dataFind){
    //repeat the node until the current node is not null
    while (node != nullptr){

        // if item == node data then display that searching is successful
        if (dataFind == node->data){
            std::cout << "Searching is successful \n";
            return;
        }
        // if 
        node = node->next;
        
    }
    std::cout << "Searching is unsuccessful\n";
    return;
}

template <typename T>
Node<T>* getMiddle(Node<T>* first, Node<T>* last){
    //use two pointers: slow moves one node at a time, fast moves 2 at a time
    Node<T>* slow = first;
    Node<T>* fast = first;

    //get middle
    while (fast != last && fast->next != last){
        // move slow (one step)
        slow = slow->next;

        //move fast (two steps)
        fast = fast->next->next;
    }


    // When fast reaches the end
    // slow points to the middle node

    return slow;

}


//do this
template <typename T>
void binarySearchLL(Node<T> *start, T findData){


}
-+

// create a binary search using array : get middle and / binarySearchArr


#endif