#include <iostream>
#include "singly_ll.h"

int main (){

    SingleList<char>* head = nullptr; 

    std::cout << "Initial traversal: \n";
    sllinserthead('C', &head);
    sllGeneralInsertion('P', head);
    sllInsertEnd('E', &head);
    ListTraversal(head);

    return 0;
}