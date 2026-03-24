#include "PercentageSplit.h"
#include<iostream>
using namespace std;

PercentageSplit::PercentageSplit(vector<int> per) : percent(per) {}

void PercentageSplit::split(int amount, vector<user*>& participants, user* paidBy)
{
    cout << paidBy->username << " Paid the total Amount: " << amount << endl;

    for (int i = 0; i < participants.size(); i++) {
        int share = (amount * percent[i]) / 100;

        if (participants[i] != paidBy) {
            cout << participants[i]->username << " owes " << share << " to " << paidBy->username << endl;
        }
    }
}
