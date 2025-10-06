#include "binarySearchTree.hpp"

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
