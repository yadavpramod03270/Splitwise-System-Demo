#include "ExactSplit.h"
#include<iostream>
using namespace std;

ExactSplit::ExactSplit(vector<int> ex) : exact(ex) {}

void ExactSplit::split(int amount, vector<user*>& participants, user* paidBy)
{
    cout << paidBy->username << " Paid the total Amount: " << amount << endl;

    int j = 0;
    for (int i = 0; i < participants.size(); i++) {
        if (participants[i] != paidBy) {
            cout << participants[i]->username << " owes " << exact[j++] << " to " << paidBy->username << endl;
        }
    }
}
