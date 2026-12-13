// Circular Prepend Lines
#include "../include/LinkedStructures.hpp"

int main() {
    Ring ring; for (int value : {50,40,30,20,10}) ring.prepend(value);
    row(ring.values(),"\n");
    return 0;
}
