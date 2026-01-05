#pragma once

class Node {
private:
  int data;
  Node *next;

public:
  Node();
  Node(int);

  Node *getNext();
  int getData();

  void setNext(Node*);
  void setData(int);
};