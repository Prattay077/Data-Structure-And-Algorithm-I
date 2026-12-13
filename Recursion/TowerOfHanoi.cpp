// Tower Of Hanoi
#include "../include/Algorithms.hpp"
unsigned long long transfer(int disks,char from,char to,char spare) {
    if (!disks) return 0;
    auto count=transfer(disks-1,from,spare,to);
    cout << "Move disk " << disks << " from " << from << " to " << to << '\n';
    return count+1+transfer(disks-1,spare,to,from);
}
int main() {
    cout << "===== TOWER OF HANOI =====\n\nNumber of disks: 3\n\n";
    const auto moves=transfer(3,'A','C','B'); cout << "\nTotal moves: " << moves << '\n';
    return 0;
}
