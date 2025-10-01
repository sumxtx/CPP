#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <ctime>
#include <chrono>
#include <thread>
#include <iostream>

using namespace std::chrono_literals;

template <
class result_t   = std::chrono::milliseconds,
      class clock_t    = std::chrono::steady_clock,
      class duration_t = std::chrono::milliseconds
  >
auto since(std::chrono::time_point<clock_t, duration_t> const& start)
{
  return std::chrono::duration_cast<result_t>(clock_t::now() - start);
}

bool itemInCommon(std::vector<int> vec1, std::vector<int> vec2)
{
  for(auto i : vec1)
  {
    for(auto j : vec2)
    {
      if(i == j) return true;
    }
  }
  return false;
}

bool itemInCommon_map(std::vector<int>& vec1, std::vector<int>& vec2)
{
  std::unordered_map<int, bool> myMap;
  for (auto i : vec1)
  {
    myMap.insert({i, true});
  }
  for (auto j : vec2)
  {
    if(myMap[j]) return true;
  }
  return false;
}

bool itemInCommon_set(std::vector<int>& vec1, std::vector<int>& vec2)
{
  std::unordered_set<int> set1(vec1.begin(), vec1.end());

  for(const auto& j : vec2)
  {
    if(set1.find(j) != set1.end())
    {
      return true;
    }
  }
  return false;
}

int main()
{

  std::vector<int> vec1(100000);
  std::vector<int> vec2(100000);

  for(int i = 0; i < 100000; i++)
  {
    vec1[i] = i;
    vec2[i] = i + 100000;

    if( i == 99999)
    {
      vec1[i] = 300000;
      vec2[i] = 300000;
    }

  }
  //auto start = std::chrono::steady_clock::now();
  //std::cout <<  itemInCommon(vec1, vec2) << std::endl;
  //std::cout << "Elapsed(ms)=" << since(start).count() << std::endl;
  //Elapsed(ms)=10924

  auto start2 = std::chrono::steady_clock::now();
  std::cout <<  itemInCommon_map(vec1, vec2) << std::endl;
  std::cout << "Elapsed(ms)=" << since(start2).count() << std::endl;
  //Elapsed(ms)=33

  auto start3 = std::chrono::steady_clock::now();
  std::cout <<  itemInCommon_set(vec1, vec2) << std::endl;
  std::cout << "Elapsed(ms)=" << since(start3).count() << std::endl;
  //Elapsed(ms)=17
}
