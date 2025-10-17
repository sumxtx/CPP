
#include <iostream>
#include <memory>

template<typename T>
class LinkedList
{
  private:
    struct Node{
      T data;
      std::unique_ptr<Node> next;
      Node(T value) : data(value), next(nullptr){}
    };
    std::unique_ptr<Node> head;
    std::unique_ptr<Node> tail;
    int l = 0;

  public:
    LinkedList(): head(nullptr){}

    void push_front(T value);
    void print() const;
    int length() const;
};

template<typename T>
void LinkedList<T>::push_front(T value)
{
  auto newNode = std::make_unique<Node>(value);
  newNode->next = std::move(head);
  head = std::move(newNode);
  l++;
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

template<typename T>
int LinkedList<T>::length() const{
  return l;
}
