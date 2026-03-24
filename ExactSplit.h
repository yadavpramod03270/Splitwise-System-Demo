#ifndef EXACTSPLIT_H
#define EXACTSPLIT_H

#include "SplitStrategy.h"

// ================= EXACT SPLIT STRATEGY =================
// Splits the expense based on exact amounts provided by user
// Each participant pays a predefined value
class ExactSplit : public SplitStrategy {
public:
    vector<int> exact;

    ExactSplit(vector<int> ex);
    void split(int amount, vector<user*>& participants, user* paidBy) override;
};

#endif
