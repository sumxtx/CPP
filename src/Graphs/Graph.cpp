#include <iostream>
#include "graphs.hpp"


bool Graph::addVertex(string vertex)
{
  if (adjList.count(vertex) == 0)
  {
    adjList[vertex];
    return true;
  }
  return false;
}

void Graph::printGraph(){
  for(auto [vertex, edges] : adjList)
  {
    cout << vertex << ": [";
    for(auto edge : edges)
    {
      cout << edge << " ";
    }
    cout << "]" << endl;
  }
}
