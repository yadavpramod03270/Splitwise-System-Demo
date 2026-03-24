#ifndef PERCENTAGESPLIT_H
#define PERCENTAGESPLIT_H

#include "SplitStrategy.h"

// ================= PERCENTAGE SPLIT STRATEGY =================
// Splits the expense based on percentage contribution
// Each participant pays according to given percentage
class PercentageSplit : public SplitStrategy {
public:
    vector<int> percent;

    PercentageSplit(vector<int> per);
    void split(int amount, vector<user*>& participants, user* paidBy) override;
};

#endif
