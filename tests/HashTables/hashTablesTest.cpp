#include "hashTables.hpp"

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
