// Minimum Edge Paths
#include "../include/Graphs.hpp"

int main() {
    Graph graph(9);
    for(auto edge : vector<std::pair<int,int>>{{0,1},{0,7},{1,2},{2,3},{2,5},{2,8},{3,4},{3,5},{4,5},{5,6},{6,7},{7,8}}) connect(graph,edge.first,edge.second);
    for(auto query : vector<std::pair<int,int>>{{0,5},{3,8},{2,6}})
        cout << "min edge " << query.first << ' ' << query.second << '=' << distanceBetween(graph,query.first,query.second) << '\n';
    return 0;
}
