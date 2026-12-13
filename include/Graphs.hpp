#pragma once
#include "Algorithms.hpp"
#include <stdexcept>

using Graph=vector<vector<int>>;
inline void connect(Graph& graph,int from,int to) {
    const int count=static_cast<int>(graph.size());
    if (from<0 || to<0 || from>=count || to>=count)
        throw std::out_of_range("Vertex outside graph");
    graph[from].push_back(to); graph[to].push_back(from);
}
inline int distanceBetween(const Graph& graph,int source,int target) {
    const int count=static_cast<int>(graph.size());
    if (source<0 || target<0 || source>=count || target>=count) return -1;
    vector<int> distance(graph.size(),-1); std::queue<int> frontier;
    frontier.push(source); distance[source]=0;
    while(!frontier.empty()) {
        const int current=frontier.front(); frontier.pop();
        if(current==target) return distance[current];
        for(int next : graph[current]) if(distance[next]<0) {
            distance[next]=distance[current]+1; frontier.push(next);
        }
    }
    return -1;
}
