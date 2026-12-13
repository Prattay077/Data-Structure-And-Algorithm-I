// Digit Sum
#include "../include/Algorithms.hpp"
long long accumulateDigits(long long remaining,long long subtotal) {
    return remaining==0 ? subtotal : accumulateDigits(remaining/10,subtotal+remaining%10);
}
int main() {
    long long value; if (!(cin>>value)) return 0; cout << accumulateDigits(value,0);
    return 0;
}
