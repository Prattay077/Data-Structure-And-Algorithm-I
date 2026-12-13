// Doubly List Workshop
#include "../include/LinkedStructures.hpp"

int main() {
    TwoWayChain chain; for (int value : {28,83,50,36,32,32,32,37,63}) chain.append(value);
    auto show=[&]() {row(chain.values()); cout << '\n';};
    cout << "Backward odd values: ";
    for (int value : chain.values(true)) if (value%2) cout << value << ' ';
    const auto values=chain.values();
    cout << "\nMinimum: " << *std::min_element(values.begin(),values.end());
    cout << "\nMaximum: " << *std::max_element(values.begin(),values.end()) << '\n';
    chain.removeValue(32); show();
    chain.insert(chain.size()/2,78); show();
    chain.insert(chain.size()/2+1,79); show();
    chain.moveToFront(chain.size()/2); show();
    // Delete the two cells around the middle, rechecking positions after deletion.
    const int middle=chain.size()/2;
    chain.erase(middle-1); chain.erase(middle-1); show();
    for (int index=chain.size()-1;index>=0;--index) if (chain.values()[index]%2) chain.erase(index);
    show(); chain.exchangeEnds(); show();
    chain.erase(0); chain.erase(chain.size()-1); show();
    return 0;
}
