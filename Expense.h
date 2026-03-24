#ifndef EXPENSE_H
#define EXPENSE_H

#include<vector>
#include<memory>
#include "user.h"
#include "SplitStrategy.h"
using namespace std;

// ================= EXPENSE CLASS =================
// Represents a single expense in the system
// Uses Strategy Pattern to delegate split calculation
// Contains amount, payer, participants, and split strategy
class Expense {
public:
    int amount;
    string description;
    user* paidBy;
    vector<user*> participants;
    unique_ptr<SplitStrategy> strategy;

    Expense(int amnt, string usedfor, user* payby,
        const vector<user*>& participant,
        unique_ptr<SplitStrategy> st);

    // Executes the splitting logic using selected strategy
    void executeSplit();
};

#endif
