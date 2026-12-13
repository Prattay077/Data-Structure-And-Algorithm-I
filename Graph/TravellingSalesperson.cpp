// Travelling Salesperson
#include "../include/Graphs.hpp"

int main() {
    int cities; if(!(cin>>cities) || cities<1 || cities>10) return 0;
    vector<vector<long long>> cost(cities,vector<long long>(cities));
    for(auto& row : cost) for(auto& weight : row) if(!(cin>>weight) || weight<0 || weight>1000000000) return 0;
    const long long infinity=std::numeric_limits<long long>::max()/4;
    vector<vector<long long>> best(1<<cities,vector<long long>(cities,infinity)); best[1][0]=0;
    // Bitmask DP over subsets instead of trying every permutation. A cost of 0 means no edge.
    for(int mask=1;mask<(1<<cities);++mask) for(int from=0;from<cities;++from) {
        if(best[mask][from]==infinity) continue;
        for(int to=0;to<cities;++to) if(!(mask&(1<<to)) && cost[from][to])
            best[mask|(1<<to)][to]=std::min(best[mask|(1<<to)][to],best[mask][from]+cost[from][to]);
    }
    long long answer=infinity;
    for(int last=0;last<cities;++last) if(cost[last][0] && best.back()[last]!=infinity)
        answer=std::min(answer,best.back()[last]+cost[last][0]);
    cout << "best=" << (answer==infinity ? -1 : answer) << '\n';
    return 0;
}
