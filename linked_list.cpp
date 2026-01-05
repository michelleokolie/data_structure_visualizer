#include "linked_list.hpp"
#include <iostream>

LinkedList::LinkedList() {
  this->head = nullptr;
  this->size = 0;
}

void LinkedList::print() {
  Node *curr = this->head;

  if (curr == nullptr) {
    std::cout << "The list is empty.\n";
  } else {
    std::cout << "<< ";
    while (curr != nullptr) {
      std::cout << curr->getData() << " -> ";
      curr = curr->getNext();
    }
    std::cout << "NULL >> \n";
  }
}

void LinkedList::add(int data) {
  Node *node = new Node(data);

  if (this->head == nullptr) {
    this->head = node;
  } else {

    Node *currNode = this->head;
    while (currNode->getNext() != nullptr) {
      currNode = currNode->getNext();
    }

    currNode->setNext(node);
  }

  size++;
}

void LinkedList::remove(int data) {
  int isFound = search(data);

  if (isFound != -1) {
    Node *currNode = this->head;

    // Checks if we are deleting the head
    if (currNode != nullptr && currNode->getData() == data) {
      Node *oldHead = this->head;
      this->head = this->head->getNext();
      delete oldHead;
      size--;
      return;
    }

    while (currNode->getNext() != nullptr) {
      // 1 2 3 4 nullptr
      if (currNode->getNext()->getData() == data) {
        Node *oldNode = currNode->getNext();
        currNode->setNext(currNode->getNext()->getNext());
        delete oldNode;
        size--;
        return;
      }

      currNode = currNode->getNext();
    }
  }
}

int LinkedList::search(int data) {
  Node *currNode = this->head;

  while (currNode != nullptr) {
    if (currNode->getData() == data) {
      return 1;
    }
    currNode = currNode->getNext();
  }

  return -1;
}

// TODO: add a destructor

int LinkedList::getSize() { return size; }