#pragma once
#include "Algorithms.hpp"

// Ownership belongs to the list; every detached cell is released immediately.
class Chain {
    struct Cell { int value; Cell* next; };
    Cell* first_=nullptr;
public:
    Chain()=default;
    Chain(const Chain&)=delete;
    Chain& operator=(const Chain&)=delete;
    ~Chain() { while (first_) erase(0); }
    int size() const { int count=0; for (auto cell=first_; cell; cell=cell->next) ++count; return count; }
    bool insert(int position,int value) {
        if (position<0) return false;
        Cell** link=&first_;
        while (position-- && *link) link=&(*link)->next;
        if (position>=0) return false;
        *link=new Cell{value,*link}; return true;
    }
    bool erase(int position) {
        if (position<0) return false;
        Cell** link=&first_;
        while (position-- && *link) link=&(*link)->next;
        if (!*link) return false;
        auto removed=*link; *link=removed->next; delete removed; return true;
    }
    int find(int value) const {
        int position=0;
        for (auto cell=first_; cell; cell=cell->next,++position) if (cell->value==value) return position;
        return -1;
    }
    void replace(int wanted,int value) {
        for (auto cell=first_; cell; cell=cell->next) if (cell->value==wanted) {cell->value=value; return;}
    }
    vector<int> values() const {
        vector<int> output;
        for (auto cell=first_; cell; cell=cell->next) output.push_back(cell->value);
        return output;
    }
    void reverse() {
        if (!first_) return;
        auto anchor=first_;
        // Move each following cell to the front without allocating new cells.
        while (anchor->next) {
            auto moving=anchor->next; anchor->next=moving->next;
            moving->next=first_; first_=moving;
        }
    }
    void exchangeEnds() {
        if (!first_ || !first_->next) return;
        Cell* before=first_;
        while (before->next->next) before=before->next;
        auto last=before->next;
        if (before==first_) {last->next=first_; first_->next=nullptr;}
        else {last->next=first_->next; before->next=first_; first_->next=nullptr;}
        first_=last;
    }
    void insertSorted(int value) {
        Cell** link=&first_;
        while (*link && (*link)->value<=value) link=&(*link)->next;
        *link=new Cell{value,*link};
    }
};
inline void append(Chain& chain,std::initializer_list<int> values) {
    for (int value : values) chain.insert(chain.size(),value);
}
inline void showChain(const Chain& chain,bool label=true) {
    if (label) cout << "Linked List: ";
    row(chain.values()," -> "); cout << "NULL\n";
}
class Ring {
    struct Cell { int value; Cell* next; };
    Cell* tail_=nullptr;
public:
    Ring()=default;
    Ring(const Ring&)=delete;
    Ring& operator=(const Ring&)=delete;
    ~Ring() {
        if (!tail_) return;
        auto cell=tail_->next; tail_->next=nullptr;
        while (cell) {auto removed=cell; cell=cell->next; delete removed;}
    }
    void prepend(int value) {
        auto cell=new Cell{value,nullptr};
        if (!tail_) {tail_=cell; cell->next=cell;}
        else {cell->next=tail_->next; tail_->next=cell;}
    }
    void append(int value) {prepend(value); tail_=tail_->next;}
    vector<int> values() const {
        vector<int> output; if (!tail_) return output;
        auto cell=tail_->next;
        do {output.push_back(cell->value); cell=cell->next;} while (cell!=tail_->next);
        return output;
    }
};
class TwoWayChain {
    struct Cell {int value; Cell* previous; Cell* next;};
    Cell* first_=nullptr;
    Cell* last_=nullptr;
public:
    TwoWayChain()=default;
    TwoWayChain(const TwoWayChain&)=delete;
    TwoWayChain& operator=(const TwoWayChain&)=delete;
    ~TwoWayChain() {while(first_) {auto removed=first_; first_=first_->next; delete removed;}}
    void append(int value) {
        auto cell=new Cell{value,last_,nullptr};
        if (last_) last_->next=cell; else first_=cell;
        last_=cell;
    }
    vector<int> values(bool reverse=false) const {
        vector<int> output;
        for (auto cell=reverse?last_:first_; cell; cell=reverse?cell->previous:cell->next) output.push_back(cell->value);
        return output;
    }
    void exchangeEnds() {
        if (!first_ || first_==last_) return;
        if (first_->next==last_) {
            std::swap(first_,last_); first_->previous=nullptr; first_->next=last_;
            last_->previous=first_; last_->next=nullptr; return;
        }
        auto second=first_->next; auto beforeLast=last_->previous;
        second->previous=last_; beforeLast->next=first_;
        first_->previous=beforeLast; first_->next=nullptr;
        last_->previous=nullptr; last_->next=second; std::swap(first_,last_);
    }
    int size() const {return static_cast<int>(values().size());}
    bool insert(int position,int value) {
        if (position<0 || position>size()) return false;
        if (position==size()) {append(value); return true;}
        auto following=first_;
        for (int step=0;step<position;++step) following=following->next;
        auto item=new Cell{value,following->previous,following};
        if (following->previous) following->previous->next=item; else first_=item;
        following->previous=item; return true;
    }
    bool erase(int position) {
        if (position<0) return false;
        auto item=first_;
        while (item && position--) item=item->next;
        if (!item) return false;
        if (item->previous) item->previous->next=item->next; else first_=item->next;
        if (item->next) item->next->previous=item->previous; else last_=item->previous;
        delete item; return true;
    }
    void removeValue(int wanted) {
        int position=0;
        while (position<size()) {
            if (values()[position]==wanted) erase(position); else ++position;
        }
    }
    void moveToFront(int position) {
        if (position<=0) return;
        auto item=first_;
        while (item && position--) item=item->next;
        if (!item) return;
        item->previous->next=item->next;
        if (item->next) item->next->previous=item->previous; else last_=item->previous;
        item->previous=nullptr; item->next=first_; first_->previous=item; first_=item;
    }
};
