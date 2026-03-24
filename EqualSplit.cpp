#include "EqualSplit.h"
#include<iostream>
using namespace std;

void EqualSplit::split(int amount, vector<user*>& participants, user* paidBy)
{
    int share = amount / participants.size();

    cout << paidBy->username << " Paid the total Amount: " << amount << endl;
    cout << "Each member should pay : " << share << endl;

    for (auto member : participants) {
        if (member != paidBy) {
            cout << member->username << " owes " << share << " to " << paidBy->username << endl;
        }
    }
    cout << "---------------------------------------------------" << endl;
}
