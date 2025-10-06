#include "linkedList.hpp"

int main()
{
  LinkedList *myLinkedList = new LinkedList(4);

  myLinkedList->getHead();
  myLinkedList->getTail();
  myLinkedList->getLength();
  myLinkedList->printList();

  myLinkedList->append(2);
  myLinkedList->printList();
  myLinkedList->prepend(37);
  myLinkedList->printList();
  myLinkedList->deleteLast();
  myLinkedList->printList();
  myLinkedList->deleteFirst();
  myLinkedList->printList();
  myLinkedList->append(20);
  myLinkedList->append(21);
  myLinkedList->append(23);
  myLinkedList->printList();
  std::cout << myLinkedList->getIndex(3)->value << std::endl;
  myLinkedList->setValueAt(3, 47);
  myLinkedList->printList();
  myLinkedList->deleteAt(1);
  myLinkedList->printList();
  myLinkedList->reverseList();
  myLinkedList->printList();
}

