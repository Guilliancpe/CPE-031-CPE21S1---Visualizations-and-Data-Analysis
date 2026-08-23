#include <iostream>
#include <cstdlib>
#include <time.h>
#include "nodes.h"
#include "searchingAlgo.h"

const int max_size = 50;

int main(){
    //generate random value
    int dataset[max_size];
    srand(time(0));

    for (int i = 0; i < max_size; i++){
        dataset[i] = rand();
    }

    //show the random generated value
    for(int i =0; i < max_size; i++ ){
        std::cout << dataset[i] << " ";
    }
    
    std::cout << std::endl;

    //create a user input to ask what value to find:
    int choice;
    std::cout << "What value do you want to find?: ";
    std::cin >> choice;

    linearSearchArr(dataset, max_size, choice);

    //linear search:

    //linked list: G U I L L
    Node<char>* name1 = new_Node<char>('G');
    Node<char>* name2 = new_Node<char>('U');
    Node<char>* name3 = new_Node<char>('I');
    Node<char>* name4 = new_Node<char>('L');
    Node<char>* name5 = new_Node<char>('L');

    name1->next = name2;
    name2->next = name3;
    name3->next = name4;
    name4->next = name5;
    
    std::cout << "Linear Searcg Linked list result: ";
    linearSearchLL(name1, 'U');
    std::cout << "Linear Searcg Linked list result: ";
    linearSearchLL(name1, 'M');

    // Implement it here



    return 0;
}