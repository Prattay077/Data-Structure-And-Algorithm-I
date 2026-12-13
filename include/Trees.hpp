#pragma once
#include "Algorithms.hpp"

struct Branch {
    double value;
    std::unique_ptr<Branch> left,right;
    explicit Branch(double number):value(number) {}
};
inline std::unique_ptr<Branch> exampleTree(bool sixth=false) {
    auto tree=std::make_unique<Branch>(1);
    tree->left=std::make_unique<Branch>(2); tree->right=std::make_unique<Branch>(3);
    tree->left->left=std::make_unique<Branch>(4); tree->left->right=std::make_unique<Branch>(5);
    if(sixth) tree->right->right=std::make_unique<Branch>(6);
    return tree;
}
// A phase marker supports all depth-first orders without duplicating recursion.
inline void walk(const Branch* root,int emitPhase) {
    vector<std::pair<const Branch*,int>> pending{{root,0}};
    while(!pending.empty()) {
        const auto [branch,phase]=pending.back(); pending.pop_back();
        if(!branch) continue;
        if(phase==emitPhase) cout << branch->value << ' ';
        if(phase==0) {pending.push_back({branch,1}); pending.push_back({branch->left.get(),0});}
        if(phase==1) {pending.push_back({branch,2}); pending.push_back({branch->right.get(),0});}
    }
}
inline void insertKey(std::unique_ptr<Branch>& tree,double value) {
    auto link=&tree;
    while(*link) link=value<(*link)->value ? &(*link)->left : &(*link)->right;
    *link=std::make_unique<Branch>(value);
}
