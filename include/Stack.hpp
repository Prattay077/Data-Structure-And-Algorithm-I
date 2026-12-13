#pragma once
#include "Algorithms.hpp"
#include <stdexcept>

// Fixed-capacity LIFO with a count rather than a negative top sentinel.
class ArrayStack {
    std::array<int,5> items_{};
    int used_=0;
public:
    bool push(int value) {if (used_==5) return false; items_[used_++]=value; return true;}
    bool empty() const {return used_==0;}
    int top() const {return items_.at(used_-1);}
    void pop() {if (used_) --used_;}
    vector<int> values() const {vector<int> result; for (int pos=used_;pos-->0;) result.push_back(items_[pos]); return result;}
};
class LinkedStack {
    struct Cell {int value; std::unique_ptr<Cell> next;};
    std::unique_ptr<Cell> first_;
public:
    bool empty() const {return !first_;}
    bool push(int value) {first_=std::make_unique<Cell>(Cell{value,std::move(first_)}); return true;}
    int top() const {if (!first_) throw std::out_of_range("Empty stack"); return first_->value;}
    void pop() {
        if (!first_) return;
        auto removed=std::move(first_);
        first_=std::move(removed->next);
    }
    ~LinkedStack() {while (!empty()) pop();}
    vector<int> values() const {vector<int> result; for (auto cell=first_.get();cell;cell=cell->next.get()) result.push_back(cell->value); return result;}
};
