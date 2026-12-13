// Adjacency Lists
#include "../include/Graphs.hpp"

int main() {
    Graph graph(4);
    for(auto edge : vector<std::pair<int,int>>{{0,1},{0,2},{2,3},{1,3}}) connect(graph,edge.first,edge.second);
    for(int vertex=0;vertex<4;++vertex) {
        cout << static_cast<char>('A'+vertex) << "->";
        for(int neighbor : graph[vertex]) cout << static_cast<char>('A'+neighbor) << ',';
        cout << '\n';
    }
    return 0;
}
