// Graph Traversals
#include "../include/Graphs.hpp"

int main() {
    Graph graph(6);
    for(auto edge : vector<std::pair<int,int>>{{0,1},{0,2},{1,3},{2,4}}) connect(graph,edge.first,edge.second);
    for(auto& neighbors : graph) std::sort(neighbors.begin(),neighbors.end());
    for(int vertex=0;vertex<6;++vertex) {
        cout << vertex << ':';
        for(int column=0;column<6;++column) cout << std::binary_search(graph[vertex].begin(),graph[vertex].end(),column);
        cout << '\n';
    }
    vector<bool> seen(6,false); cout << "BFS: ";
    for(int root=0;root<6;++root) if(!seen[root]) {
        std::queue<int> frontier; frontier.push(root); seen[root]=true;
        while(!frontier.empty()) {
            int current=frontier.front(); frontier.pop(); cout << current;
            for(int next : graph[current]) if(!seen[next]) {seen[next]=true; frontier.push(next);}
        }
    }
    std::fill(seen.begin(),seen.end(),false); cout << "\nDFS: ";
    for(int root=0;root<6;++root) {
        vector<int> frontier{root};
        while(!frontier.empty()) {
            int current=frontier.back(); frontier.pop_back(); if(seen[current]) continue;
            seen[current]=true; cout << current << ' ';
            for(auto next=graph[current].rbegin();next!=graph[current].rend();++next) if(!seen[*next]) frontier.push_back(*next);
        }
    }
    cout << '\n';
    return 0;
}
