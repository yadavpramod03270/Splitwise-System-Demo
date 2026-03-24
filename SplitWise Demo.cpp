#include<iostream>
#include<vector>
#include<memory>

#include "SplitwiseSystem.h"
#include "EqualSplit.h"
#include "ExactSplit.h"
#include "PercentageSplit.h"

using namespace std;

int main() {

    // Create users
    SplitwiseSystem systems;

    auto u1 = make_unique< user>(1, "Pramod", "pramod@gmail.com");
    user* u1_ptr = u1.get();
    systems.addUser(std::move(u1));

    auto u2 = make_unique< user>(2, "Pradeep", "pradeep@gmail.com");
    user* u2_ptr = u2.get();
    systems.addUser(std::move(u2));

    auto u3 = make_unique< user>(3, "Raam", "raam@gmail.com");
    user* u3_ptr = u3.get();
    systems.addUser(std::move(u3));

    auto u4 = make_unique< user>(4, "David", "david@gmail.com");
    user* u4_ptr = u4.get();
    systems.addUser(std::move(u4));

    // Create group
    auto trip = make_unique<splitwisegroup>("GoaTrip");

    trip->addpersoningroup(u1_ptr);
    trip->addpersoningroup(u2_ptr);
    trip->addpersoningroup(u3_ptr);
    trip->addpersoningroup(u4_ptr);

    trip->showmember();

    // Only these people involved in dinner
    vector<user*> dinner = { u1_ptr,u2_ptr,u3_ptr };

    // Strategy
    auto strategy = make_unique<EqualSplit>();

    // Expense
    auto e1 = make_unique<Expense>(900, "Dinner", u1_ptr, dinner, std::move(strategy));

    trip->addExpense(std::move(e1));

    cout << "---------------------------------------------------" << endl;
    cout << "\nTotal Expense in Group : " << trip->gettotalexpenses() << endl;
    cout << "---------------------------------------------------" << endl;

    // Second group
    auto trip1 = make_unique<splitwisegroup>("mumbai trip");

    trip1->addpersoningroup(u1_ptr);
    trip1->addpersoningroup(u2_ptr);
    trip1->addpersoningroup(u3_ptr);
    trip1->addpersoningroup(u4_ptr);

    trip1->showmember();

    vector<user*> boat = { u1_ptr,u2_ptr,u4_ptr };

    int members1 = boat.size();

    cout << endl;
    cout << "Enter the ExactSplit " << endl;

    vector<int> ExactSplitvector;

    for (int i = 0; i < members1; i++) {
        int temp;
        cout << "Enter the " << i << " ExactSplit:  ";
        cin >> temp;
        cout << endl;
        ExactSplitvector.push_back(temp);
    }

    auto strategy1 = make_unique<ExactSplit>(ExactSplitvector);

    auto e2 = make_unique<Expense>(1500, "boat", u4_ptr, boat, std::move(strategy1));

    trip1->addExpense(std::move(e2));

    cout << "\nTotal Expense in Group : " << trip1->gettotalexpenses() << endl;
}
