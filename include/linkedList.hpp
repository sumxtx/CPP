#include <iostream>

using namespace std;

class Node
{
  public:
    int value;
    Node *next;

    Node(int value)
    {
      this->value = value;
      next = nullptr;
    }
};

class LinkedList
{
  private:

    Node *head;
    Node *tail;
    int length;

  public:

    LinkedList(int value);
    ~LinkedList();

    void append(int value);
    void prepend(int value);

    void deleteLast();
    void deleteFirst();
    Node *getIndex(int index);
    bool insertAt(int index, int value);
    void deleteAt(int index);
    bool setValueAt(int index, int value);
    void reverseList();
    void getHead();
    void getTail();
    void getLength();
    void printList();
};

