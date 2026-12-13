// Append And Print
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain;
    for (int value : {200,300,400,500,600}) {chain.insert(chain.size(),value); row(chain.values());}
    return 0;
}
