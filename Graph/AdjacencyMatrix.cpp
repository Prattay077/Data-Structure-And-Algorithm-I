// Adjacency Matrix
#include "../include/Graphs.hpp"

int main() {
    int vertices; cout << "V= "; if(!(cin>>vertices) || vertices<0 || vertices>26) return 0;
    vector<vector<int>> matrix(vertices,vector<int>(vertices));
    for(int from=0;from<vertices;++from) for(int to=from+1;to<vertices;++to) {
        cout << static_cast<char>('A'+from) << "->" << static_cast<char>('A'+to) << ':';
        if(!(cin>>matrix[from][to])) return 0;
        matrix[to][from]=matrix[from][to];
    }
    for(const auto& values : matrix) {row(values); cout << '\n';}
    return 0;
}
