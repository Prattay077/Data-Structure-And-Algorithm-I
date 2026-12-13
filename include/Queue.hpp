#pragma once
#include "Algorithms.hpp"
#include <stdexcept>

// Circular indexing reuses slots; linear mode intentionally does not wrap.
class ArrayQueue {
    std::array<int,5> items_{};
    int begin_=0, count_=0;
    bool circular_;
public:
    explicit ArrayQueue(bool circular=false):circular_(circular) {}
    bool empty() const {return count_==0;}
    bool push(int value) {
        if (count_==5 || (!circular_ && begin_+count_==5)) return false;
        items_[(begin_+count_)%5]=value; ++count_; return true;
    }
    int front() const {if (!count_) throw std::out_of_range("Empty queue"); return items_[begin_];}
    void pop() {if (!count_) return; --count_; begin_=count_ ? (begin_+1)%5 : 0;}
    vector<int> values() const {vector<int> result; for(int offset=0;offset<count_;++offset) result.push_back(items_[(begin_+offset)%5]); return result;}
};
class LinkedQueue {
    struct Cell {int value; std::unique_ptr<Cell> next;};
    std::unique_ptr<Cell> first_;
    Cell* last_=nullptr;
public:
    bool empty() const {return !first_;}
    bool push(int value) {
        auto item=std::make_unique<Cell>(Cell{value,nullptr}); auto address=item.get();
        if(last_) last_->next=std::move(item); else first_=std::move(item);
        last_=address; return true;
    }
    int front() const {if (!first_) throw std::out_of_range("Empty queue"); return first_->value;}
    void pop() {
        if (!first_) return;
        auto removed=std::move(first_);
        first_=std::move(removed->next);
        if (!first_) last_=nullptr;
    }
    ~LinkedQueue() {while(!empty()) pop();}
    vector<int> values() const {vector<int> result; for(auto cell=first_.get();cell;cell=cell->next.get()) result.push_back(cell->value); return result;}
};
