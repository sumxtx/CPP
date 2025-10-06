#include "linkedList.hpp"

LinkedList::LinkedList(int value)
{
  LLNode *newLLNode = new LLNode(value);
  head = newLLNode;
  tail = newLLNode;
  length = 1;
}

LinkedList::~LinkedList()
{
  LLNode *temp = head;
  while(head)
  {
    head = head->next;
    delete temp;
    temp = head;
  }
}

void LinkedList::printList()
{
  LLNode *temp = head;
  while(temp)
  {
    std::cout << temp->value << " -> ";
    temp = temp->next;
  }
  std::cout << std::endl;
}

void LinkedList::append(int value)
{
  LLNode *newLLNode = new LLNode(value);
  if(length == 0)
  {
    head = newLLNode;
    tail = newLLNode;
  }
  else
  {
    tail->next = newLLNode;
    tail = newLLNode;
  }
  length++;
}

void LinkedList::deleteLast()
{
  if(length == 0)
    return;
  LLNode *temp = head;
  if (length == 1)
  {
    head = nullptr;
    temp = nullptr;
  }
  else
  {
    LLNode *pre = head;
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

void LinkedList::prepend(int value)
{
  LLNode *newLLNode = new LLNode(value);
  if(length == 0)
  {
    head = newLLNode;
    tail = newLLNode;
  }
  else
  {
    newLLNode->next = head;
    head = newLLNode;
  }
  length++;
}

void LinkedList::deleteFirst()
{
  if (length == 0)
    return ;
  LLNode *temp = head;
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

LLNode* LinkedList::getIndex(int index)
{
  if(index < 0 || index >= length)
    return nullptr;
  LLNode *temp = head;
  for (int i = 0; i < index; i++)
  {
    temp = temp->next;
  }
  return temp;
}

bool LinkedList::setValueAt(int index, int value)
{
  LLNode *temp = getIndex(index);
  if (temp)
  {
    temp->value = value;
    return true;
  }
  return false;
}

bool LinkedList::insertAt(int index, int value)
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
  LLNode *newLLNode = new LLNode(value);
  LLNode *temp = getIndex(index -1);
  newLLNode->next = temp->next;
  temp->next = newLLNode;
  return true;
}

void LinkedList::deleteAt(int index)
{
  if(index < 0 || index >= length)
    return;
  if (index == 0)
    return deleteFirst();
  if (index == length -1)
    return deleteLast();
  LLNode *prev = getIndex(index -1);
  LLNode *temp = prev->next;

  prev->next = temp->next;
  delete temp;
  length--;
}
void LinkedList::reverseList()
{
  LLNode *temp = head;
  head = tail;
  tail = temp;

  LLNode *after = temp->next;
  LLNode *before = nullptr;

  for(int i = 0; i < length; i++)
  {
    after = temp->next;
    temp->next = before;
    before = temp;
    temp = after;
  }

}

void LinkedList::getHead()
{
  std::cout << "Head: " << head->value << std::endl;
}

void LinkedList::getTail()
{
  std::cout << "Tail: " << tail->value << std::endl;
}

void LinkedList::getLength()
{
  std::cout << "Length: " << length << std::endl;
}
