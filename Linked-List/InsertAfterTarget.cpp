// Insert After Target
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{55,65,75,85,95});
    const int position=chain.find(85);
    if (position>=0) chain.insert(position+1,78);
    row(chain.values());
    return 0;
}
