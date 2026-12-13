// Exchange Doubly List Ends
#include "../include/LinkedStructures.hpp"

int main() {
    TwoWayChain chain; for (int value : {28,83,50,36,32,32,32,37,63}) chain.append(value);
    row(chain.values(),"\n"); cout << "\n\n";
    chain.exchangeEnds(); row(chain.values(),"\n");
    return 0;
}
