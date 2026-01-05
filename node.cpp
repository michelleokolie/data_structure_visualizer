#include <iostream>
#include "node.hpp"

Node::Node() {
    this->next = nullptr;
    this->data = 0;
}

Node::Node(int data) {
    this->next = nullptr;
    this->data = data;
}

int Node::getData() {
    return this->data;
}

Node* Node::getNext() {
    return this->next;
}

void Node::setNext(Node* node) {
    this->next = node;
}

