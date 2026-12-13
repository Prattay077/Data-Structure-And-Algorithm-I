// Replace Target Node
#include "../include/LinkedStructures.hpp"

int main() {
    Chain chain; append(chain,{10,20,30,40,50,60});
    chain.insert(chain.find(40),75); row(chain.values(),"\n"); cout << '\n';
    chain.replace(40,99); row(chain.values(),"\n");
    return 0;
}
