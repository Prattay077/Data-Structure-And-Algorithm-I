#pragma once
#include "Algorithms.hpp"
#include <stdexcept>

class BinaryHeap {
    vector<int> items_;
    bool minimum_;
    bool better(int left,int right) const {return minimum_ ? left<right : left>right;}
public:
    explicit BinaryHeap(bool minimum=false):minimum_(minimum) {}
    void push(int value) {
        items_.push_back(value);
        int hole=static_cast<int>(items_.size())-1;
        // Shift ancestors down; place the inserted value only once.
        while(hole && better(value,items_[(hole-1)/2])) {items_[hole]=items_[(hole-1)/2]; hole=(hole-1)/2;}
        items_[hole]=value;
    }
    int top() const {return items_.at(0);}
    void pop() {
        if(items_.empty()) return;
        int replacement=items_.back(); items_.pop_back(); if(items_.empty()) return;
        int hole=0, count=static_cast<int>(items_.size());
        while(2*hole+1<count) {
            int child=2*hole+1;
            if(child+1<count && better(items_[child+1],items_[child])) ++child;
            if(!better(items_[child],replacement)) break;
            items_[hole]=items_[child]; hole=child;
        }
        items_[hole]=replacement;
    }
    const vector<int>& values() const {return items_;}
};
