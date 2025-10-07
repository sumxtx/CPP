#pragma once
#include <unordered_map>
#include <unordered_set>
#include <string>

using namespace std;

class Graph
{
  private:
    unordered_map<string, unordered_set<string>> adjList;
    
  public:
    void printGraph();
    bool addVertex(string vertex);
};
