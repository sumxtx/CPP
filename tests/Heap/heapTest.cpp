#include "heap.hpp"

int main()
{
  Heap* myHeap = new Heap();
  myHeap->insert(95);
  myHeap->insert(75);
  myHeap->insert(80);
  myHeap->insert(55);
  myHeap->insert(60);
  myHeap->insert(50);
  myHeap->insert(65);
  myHeap->insert(100);
  myHeap->printHeap();

  myHeap->remove();
  myHeap->printHeap();
}
