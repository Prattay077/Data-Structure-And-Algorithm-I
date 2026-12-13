// Power Membership
#include "../include/Algorithms.hpp"
bool isPower(long long value,long long base) {
    if (value==1) return true;
    if (base<=1 || value<=0 || value%base) return false;
    return isPower(value/base,base);
}
int main() {
    long long value,base; if (!(cin>>value>>base)) return 0; cout << (isPower(value,base)?"Yes":"No");
    return 0;
}
