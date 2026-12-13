#pragma once
#include <algorithm>
#include <array>
#include <cmath>
#include <functional>
#include <iostream>
#include <limits>
#include <memory>
#include <numeric>
#include <queue>
#include <stack>
#include <string>
#include <vector>
using std::cin;
using std::cout;
using std::string;
using std::vector;
inline void row(const vector<int>& values, const string& separator=" ") {
    for (int value : values) cout << value << separator;
}
inline bool readValues(vector<int>& values, int count) {
    if (count < 0 || count > 1000000) return false;
    values.resize(count);
    for (int& value : values) if (!(cin >> value)) return false;
    return true;
}
// Binary search over the inclusive range [first, last]; returns -1 when the value is missing.
inline int locate(const vector<int>& values, int wanted, bool descending=false) {
    int first=0, last=static_cast<int>(values.size())-1;
    while (first<=last) {
        const int center=first+(last-first)/2;
        if (values[center]==wanted) return center;
        if ((values[center]<wanted)!=descending) first=center+1;
        else last=center-1;
    }
    return -1;
}

// Stop once an entire pass leaves the array unchanged.
inline void bubble(vector<int>& values, bool descending=false) {
    for (std::size_t end=values.size(); end>1; --end) {
        bool changed=false;
        for (std::size_t pos=1; pos<end; ++pos) {
            if (descending ? values[pos]>values[pos-1] : values[pos]<values[pos-1]) {
                std::swap(values[pos],values[pos-1]); changed=true;
            }
        }
        if (!changed) break;
    }
}
inline void insertion(vector<int>& values, bool descending=false) {
    for (std::size_t next=1; next<values.size(); ++next) {
        auto place=values.begin()+next;
        while (place!=values.begin() && (descending ? *place>*(place-1) : *place<*(place-1))) {
            std::iter_swap(place,place-1); --place;
        }
    }
}
inline void selection(vector<int>& values, bool descending=false) {
    for (auto place=values.begin(); place!=values.end(); ++place) {
        auto chosen=place;
        for (auto scan=place+1; scan!=values.end(); ++scan)
            if (descending ? *scan>*chosen : *scan<*chosen) chosen=scan;
        std::iter_swap(place,chosen);
    }
}
// Bottom-up merge passes avoid recursive calls and fixed-size scratch arrays.
inline void mergeRuns(vector<int>& values) {
    vector<int> scratch(values.size());
    for (std::size_t width=1; width<values.size(); width*=2) {
        for (std::size_t start=0; start<values.size(); start+=2*width) {
            auto middle=std::min(start+width,values.size());
            auto finish=std::min(start+2*width,values.size());
            std::merge(values.begin()+start,values.begin()+middle,
                       values.begin()+middle,values.begin()+finish,scratch.begin()+start);
        }
        values.swap(scratch);
    }
}
inline void heapOrder(vector<int>& values) {
    auto sink=[&](int count,int parent) {
        while (2*parent+1<count) {
            int child=2*parent+1;
            if (child+1<count && values[child+1]>values[child]) ++child;
            if (values[parent]>=values[child]) break;
            std::swap(values[parent],values[child]); parent=child;
        }
    };
    for (int parent=static_cast<int>(values.size())/2; parent-->0;) sink(values.size(),parent);
    for (int end=static_cast<int>(values.size())-1; end>0; --end) {
        std::swap(values[0],values[end]); sink(end,0);
    }
}
// Iterative quicksort: an explicit stack holds the partitions still to sort.
inline void quickTrace(vector<int>& values, bool descending) {
    vector<std::pair<int,int>> pending{{0,static_cast<int>(values.size())-1}};
    while (!pending.empty()) {
        const auto [begin,end]=pending.back(); pending.pop_back();
        if (begin>=end) continue;
        int boundary=begin;
        for (int scan=begin; scan<end; ++scan)
            if (descending ? values[scan]>values[end] : values[scan]<values[end])
                std::swap(values[boundary++],values[scan]);
        std::swap(values[boundary],values[end]);
        cout << '\n'; row(values);
        pending.push_back({boundary+1,end}); pending.push_back({begin,boundary-1});
    }
}
