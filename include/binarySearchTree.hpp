#pragma once
#include <iostream>

class BSTNode
{
  public:
    int value;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int value)
    {
      this->value = value;
      left = nullptr;
      right = nullptr;
    }
};

class BinarySearchTree
{
  public:
    BSTNode* root;

    BinarySearchTree(int value);
    bool insert(int value);
};
