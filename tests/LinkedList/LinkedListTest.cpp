#include "LinkedList.hpp"

int main() {
    LinkedList<int> ll;
    
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);

    ll.print();  // Outputs: 30 -> 20 -> 10 -> nullptr
    std::cout << ll.length() << std::endl;
    
    LinkedList<std::string> lls;
    lls.push_front("Hello");
    lls.push_front("World");
    lls.print();

    return 0;
}
