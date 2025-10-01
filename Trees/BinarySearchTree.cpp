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
  public:
    BinarySearchTree(int value)
    {
      BSTNode* newNode = new BSTNode(value);
      root = nullptr;
    }

    bool insert(int value)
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
};


int main()
{
  BinarySearchTree *myBST = new BinarySearchTree(0);

  myBST->insert(47);
  myBST->insert(21);
  myBST->insert(76);
  myBST->insert(18);
  myBST->insert(52);
  myBST->insert(82);

  myBST->insert(27);

  std::cout << myBST->root->left->right->value << std::endl;
}
