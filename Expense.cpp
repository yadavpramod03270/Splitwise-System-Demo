#include "Expense.h"

Expense::Expense(int amnt, string usedfor, user* payby,
    const vector<user*>& participant,
    unique_ptr<SplitStrategy> st)
    : amount(amnt), description(usedfor),
    paidBy(payby), participants(participant),
    strategy(std::move(st)) {
}

void Expense::executeSplit() {
    strategy->split(amount, participants, paidBy);
}
