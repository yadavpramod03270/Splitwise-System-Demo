#ifndef SPLITSTRATEGY_H
#define SPLITSTRATEGY_H

#include<vector>
#include "user.h"
using namespace std;

// ================= STRATEGY INTERFACE =================
// Abstract base class defining how an expense should be split
// Different splitting logics (Equal, Exact, Percentage) will implement this
class SplitStrategy {
public:
    virtual void split(int amount, vector<user*>& participants, user* paidBy) = 0;
    virtual ~SplitStrategy() = default;
};

#endif
