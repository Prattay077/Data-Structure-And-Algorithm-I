// Delete Single Node
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; chain.insert(0,411); row(chain.values(),"  "); cout << '\n';
    chain.erase(0); row(chain.values(),"  "); cout << '\n';
    return 0;
}
