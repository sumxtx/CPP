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
    LinkedList(int value)
    {
      Node *newNode = new Node(value);
      head = newNode;
      tail = newNode;
      length = 1;
    }

    ~LinkedList()
    {
      Node *temp = head;
      while(head)
      {
        head = head->next;
        delete temp;
        temp = head;
      }
    }

    void printList()
    {
      Node *temp = head;
      while(temp)
      {
        cout << temp->value << " -> ";
        temp = temp->next;
      }
      cout << endl;
    }

    void append(int value)
    {
      Node *newNode = new Node(value);
      if(length == 0)
      {
        head = newNode;
        tail = newNode;
      }
      else
      {
        tail->next = newNode;
        tail = newNode;
      }
      length++;
    }

    void deleteLast()
    {
      if(length == 0)
        return;
      Node *temp = head;
      if (length == 1)
      {
        head = nullptr;
        temp = nullptr;
      }
      else
      {
        Node *pre = head;
        while(temp->next)
        {
          pre = temp;
          temp = temp->next;
        }
        tail = pre;
        tail->next = nullptr;
      }
      delete temp;
      length--;
    }

    void prepend(int value)
    {
      Node *newNode = new Node(value);
      if(length == 0)
      {
        head = newNode;
        tail = newNode;
      }
      else
      {
        newNode->next = head;
        head = newNode;
      }
      length++;
    }

    void deleteFirst()
    {
      if (length == 0)
        return ;
      Node *temp = head;
      if (length == 1)
      {
        head = nullptr;
        tail = nullptr;
      }
      else
      {
        head = head->next;
      }
      delete temp;
      length--;
    }

    Node *getIndex(int index)
    {
      if(index < 0 || index >= length)
        return nullptr;
      Node *temp = head;
      for (int i = 0; i < index; i++)
      {
        temp = temp->next;
      }
      return temp;
    }

    bool setIndex(int index, int value)
    {
      Node *temp = getIndex(index);
      if (temp)
      {
        temp->value = value;
        return true;
      }
        return false;
    }

    bool insertAt(int index, int value)
    {
      if(index < 0 || index > length)
        return false;
      if (index == 0)
      {
        prepend(value);
        return true;
      }
      if (index == length)
      {
        append(value);
        return true;
      }
      Node *newNode = new Node(value);
      Node *temp = getIndex(index -1);
      newNode->next = temp->next;
      temp->next = newNode;
    }

    void deleteAt(int index)
    {
      if(index < 0 || index >= length)
        return;
      if (index == 0)
        return deleteFirst();
      if (index == length -1)
        return deleteLast();
      Node *prev = getIndex(index -1);
      Node *temp = prev->next;

      prev->next = temp->next;
      delete temp;
      length--;
    }

    void reverseList()
    {
      Node *temp = head;
      head = tail;
      tail = temp;

      Node *after = temp->next;
      Node *before = nullptr;

      for(int i = 0; i < length; i++)
      {
        after = temp->next;
        temp->next = before;
        before = temp;
        temp = after;
      }

    }
    void getHead()
    {
      cout << "Head: " << head->value << endl;
    }

    void getTail()
    {
      cout << "Tail: " << tail->value << endl;
    }

    void getLength()
    {
      cout << "Length: " << length << endl;
    }
};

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
  cout << myLinkedList->getIndex(3)->value << endl;
  myLinkedList->setIndex(3, 47);
  myLinkedList->printList();
  myLinkedList->deleteAt(1);
  myLinkedList->printList();
  myLinkedList->reverseList();
  myLinkedList->printList();
}


