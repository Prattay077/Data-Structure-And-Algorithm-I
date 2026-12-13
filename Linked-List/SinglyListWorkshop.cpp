// Singly List Workshop
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30,40,50});
    chain.insertSorted(35); showChain(chain);
    chain.insert(chain.size()/2,25); showChain(chain);
    chain.insert(chain.size()/2+1,27); showChain(chain);
    chain.replace(40,68); showChain(chain);
    chain.erase(chain.find(68)); showChain(chain);
    chain.erase(0); chain.erase(chain.size()-1); showChain(chain);
    chain.exchangeEnds(); showChain(chain);
    return 0;
}
