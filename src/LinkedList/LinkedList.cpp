
/* As far as i understand, in case of separating this implementation file       */
/* We would either need to explictly instatiate a class for each type           */
/* Or include this .cpp in the LinkedList.hpp to the compiler defines the type  */
/* So the easiest for me was to define the functions in the header .hpp */

/*
#include "LinkedList.hpp"

template<typename T>
void LinkedList<T>::push_front(T value)
{
  auto newNode = std::make_unique<Node>(value);
  newNode->next = std::move(head);
  head = std::move(newNode);
}

template<typename T>
void LinkedList<T>::print() const {
  Node* current = head.get();
  while (current) {
    std::cout << current->data << " -> ";
    current = current->next.get();
  }
  std::cout << "nullptr" << std::endl;
}

template class LinkedList<int>;
template class LinkedList <std::string>;

*/
