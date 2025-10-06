#include "binarySearchTree.hpp"

BinarySearchTree::BinarySearchTree(int value)
{
  BSTNode* newNode = new BSTNode(value);
  root = nullptr;
}

bool BinarySearchTree::insert(int value)
{
  BSTNode* newNode = new BSTNode(value);
  if(root == nullptr)
  {
    root = newNode;
    return true;
  }
  BSTNode *temp = root;
  while(true)
  {
    if(newNode->value == temp->value) return false;
    if(newNode->value < temp->value)
    {
      if(temp->left == nullptr)
      {
        temp->left = newNode;
        return true;
      }
      temp = temp->left;
    }
    else
    {
      if(temp->right == nullptr)
      {
        temp->right = newNode;
        return true;
      }
      temp = temp->right;
    }
  }
}

bool BinarySearchTree::contains(int value)
{
  if(root == nullptr) return false;
  Node* temp = root;
  while(temp)
  {
    if(value < temp->value)
    {
      temp = temp->left;
    }
    else if(value > temp->value)
    {
      temp = temp->right;
    }
    else
    {
      return true;
    }
  }
  return false;
}
