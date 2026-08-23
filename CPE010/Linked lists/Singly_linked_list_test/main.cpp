#include <iostream>
#include "sllmusicplaylist.h"
#include <string.h>

int main (){

    Node<int>* head = nullptr;

    Inserthead(10, &head);
    Display(head);

    return 0;
}