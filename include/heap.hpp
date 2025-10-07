#include <climits>
#include <iostream>
#include <cstddef>
#include <vector>


using namespace std;

class Heap
{
  private:
    vector<int> heap;
    int leftChild(int index);
    int rightChild(int index);
    int parent(int index);
    void swap(int index1, int index2);
  public:
    void printHeap();
    void insert(int value);
    int remove();
    void sinkDown(int index);
};
