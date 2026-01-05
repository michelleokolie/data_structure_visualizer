#pragma once
#include "node.hpp"

class LinkedList {
    private:
        Node* head;

        int search(int);

        int size;
    public:
        // Constructor
        LinkedList();

        void add(int);
        void remove(int);

        int getSize();

        void print();
};