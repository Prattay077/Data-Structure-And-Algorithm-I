// Intervals By Duration
#include "../include/Algorithms.hpp"

int main() {
    int count; cout << "n = "; if (!(cin>>count) || count<0 || count>1000000) return 0;
    vector<std::pair<int,int>> intervals(count); cout << "\ntaking elements\n";
    for (auto& interval : intervals) if (!(cin>>interval.first>>interval.second)) return 0;
    std::stable_sort(intervals.begin(),intervals.end(),[](auto left,auto right){
        return static_cast<long long>(left.second)-left.first < static_cast<long long>(right.second)-right.first;
    });
    cout << "\nsorted duration : \n";
    for (auto interval : intervals) cout << "\n(" << interval.first << ',' << interval.second << ")\n";
    return 0;
}
