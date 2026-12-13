// Topological Sort
#include "../include/Graphs.hpp"

int main() {
    Graph graph(6); vector<int> incoming(6,0);
    for(auto edge : vector<std::pair<int,int>>{{5,2},{5,0},{4,0},{4,1},{2,3},{3,1}}) {
        graph[edge.first].push_back(edge.second); ++incoming[edge.second];
    }
    for(auto& neighbors : graph) std::sort(neighbors.begin(),neighbors.end());
    std::queue<int> ready; for(int vertex=0;vertex<6;++vertex) if(!incoming[vertex]) ready.push(vertex);
    vector<int> order;
    while(!ready.empty()) {
        int current=ready.front(); ready.pop(); order.push_back(current);
        for(int next : graph[current]) if(--incoming[next]==0) ready.push(next);
    }
    cout << "===== TOPOLOGICAL SORT =====\n\n";
    if(order.size()!=graph.size()) cout << "Topological Sort is not possible!\nThe graph contains a directed cycle.\n";
    else {cout << "Topological Order: "; row(order); cout << '\n';}
    return 0;
}
