#include "splitwisegroup.h"
#include<iostream>
using namespace std;

splitwisegroup::splitwisegroup(string name) : groupname(name) {}

void splitwisegroup::addpersoningroup(user* usr) {
    group.push_back(usr);
}

void splitwisegroup::addExpense(unique_ptr<Expense> exps) {
    exps->executeSplit();
    grpexp.push_back(std::move(exps));
}

void splitwisegroup::showmember() {
    for (auto member : group) {
        member->userinfo();
    }
}

int splitwisegroup::gettotalexpenses() {
    int total = 0;
    for (const auto& mo : grpexp) {
        total += mo->amount;
    }
    return total;
}
