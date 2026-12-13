// Sum To Five
#include "../include/Algorithms.hpp"
int addUntil(int current,int limit) {
    return current>limit ? 0 : current+addUntil(current+1,limit);
}
int main() {
    cout << addUntil(1,5);
    return 0;
}
