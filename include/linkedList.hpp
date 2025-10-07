#pragma once
#include <iostream>

class LLNode
{
  public:
    int value;
    LLNode *next;

    LLNode(int value)
    {
      this->value = value;
      next = nullptr;
    }
};

class LinkedList
{
  private:

    LLNode *head;
    LLNode *tail;
    int length;

  public:

    LinkedList(int value);
    ~LinkedList();

    void append(int value);
    void prepend(int value);

    void deleteLast();
    void deleteFirst();
    LLNode *getIndex(int index);
    bool insertAt(int index, int value);
    void deleteAt(int index);
    bool setValueAt(int index, int value);
    void reverseList();
    void getHead();
    void getTail();
    void getLength();
    void printList();
};

