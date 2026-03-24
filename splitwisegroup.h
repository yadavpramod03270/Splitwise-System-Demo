#ifndef SPLITWISEGROUP_H
#define SPLITWISEGROUP_H

#include<vector>
#include<memory>
#include "Expense.h"
using namespace std;

// ================= GROUP CLASS =================
// Represents a group of users (like trip, outing, etc.)
// Stores members and their shared expenses
// Responsible for managing group-level operations
class splitwisegroup {
public:
    string groupname;
    vector<user*> group;
    vector<unique_ptr<Expense>> grpexp;

    splitwisegroup(string name);

    void addpersoningroup(user* usr);
    void addExpense(unique_ptr<Expense> exps);
    void showmember();
    int gettotalexpenses();
};

#endif
