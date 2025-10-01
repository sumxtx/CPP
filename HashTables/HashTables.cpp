#include <iostream>
#include <vector>

using namespace std; 

class Node
{
  public:
    string key;
    int value;
    Node* next;

    Node(string key, int value)
    {
      this->key = key;
      this->value = value;
      next = nullptr;
    }
};

class HashTable
{
  private:
    static const int SIZE = 7;
    Node* pdataMap[SIZE];
  public:
    void printTable()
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

    int hashfun(string key)
    {
      int hash = 0;
      for(int i = 0; i < key.length(); i++)
      {
        int asciiValue = key[i];
        hash = (hash + asciiValue * 23) % SIZE;
      }
      return hash; /* integer between 0 to 6 */
    }

    void set(string key, int value)
    {
      int index = hashfun(key);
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

    int get(string key)
    {
      int index = hashfun(key);
      Node* temp = pdataMap[index];
      while(temp != nullptr)
      {
        if(temp->key == key) return temp->value;
        temp = temp->next;
      }
      return 0;
    }

    vector<string> keys()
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



};

int main()
{
  HashTable* myHashTable = new HashTable();
  myHashTable->printTable();
  myHashTable->set("nails", 100);
  myHashTable->set("paint", 20);
  myHashTable->set("bolts", 40);
  myHashTable->set("lumber", 40);
  myHashTable->set("tile",50);
  myHashTable->printTable();
  cout << myHashTable->get("lumber") << endl;
  
  vector<string> myKeys = myHashTable->keys();
  for (auto key : myKeys)
  {
    cout << key << " ";
  }

}
