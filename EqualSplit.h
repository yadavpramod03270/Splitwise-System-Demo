#ifndef EQUALSPLIT_H
#define EQUALSPLIT_H

#include "SplitStrategy.h"

// ================= EQUAL SPLIT STRATEGY =================
// Splits the expense equally among all participants
class EqualSplit : public SplitStrategy {
public:
    void split(int amount, vector<user*>& participants, user* paidBy) override;
};

#endif
