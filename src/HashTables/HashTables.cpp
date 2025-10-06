#include "hashTables.hpp"

void HashTable::printTable()
{
  for(int i = 0; i < SIZE; i++)
  {
    cout << i << ":" << endl;
    if(pdataMap[i])
    {
      Node* temp = pdataMap[i];
      while(temp)
      {
        cout<<" {" << temp->key << ", " << temp->value << "}" << endl;
        temp = temp->next;
      }
    }
  }
}

int HashTable::hashfunc(string key)
{
  int hash = 0;
  for(int i = 0; i < key.length(); i++)
  {
    int asciiValue = key[i];
    hash = (hash + asciiValue * 23) % SIZE;
  }
  return hash; /* integer between 0 to 6 */
}

void HashTable::set(string key, int value)
{
  int index = hashfunc(key);
  cout << index << endl;
  Node* newNode = new Node(key,value);
  if(pdataMap[index] == nullptr)
  {
    pdataMap[index] = newNode;
  }
  else
  {
    Node* temp = pdataMap[index];
    while(temp->next != nullptr)
    {
      temp = temp->next;
    }
    temp->next = newNode;
  }
}

int HashTable::get(string key)
{
  int index = hashfunc(key);
  Node* temp = pdataMap[index];
  while(temp != nullptr)
  {
    if(temp->key == key) return temp->value;
    temp = temp->next;
  }
  return 0;
}

vector<string> HashTable::keys()
{
  vector<string> allKeys;
  for(int i = 0; i < SIZE; i++)
  {
    Node* temp = pdataMap[i];
    while(temp != nullptr)
    {
      allKeys.push_back(temp->key);
      temp = temp->next;
    }
  }
  return allKeys;
}
