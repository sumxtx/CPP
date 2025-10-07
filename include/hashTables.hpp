#pragma once
#include <iostream>
#include <vector>

class HTNode
{
  public:
    string key;
    int value;
    HTNode* next;

    HTNode(string key, int value)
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
    void printTable();
    int hashfunc(string key);
    void set(string key, int value);
    int get(string key);
    vector<string> keys();
};
