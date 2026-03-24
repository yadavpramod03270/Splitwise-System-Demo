#ifndef SPLITWISESYSTEM_H
#define SPLITWISESYSTEM_H

#include<vector>
#include<memory>
#include "splitwisegroup.h"
using namespace std;

// ================= MAIN SYSTEM CLASS =================
// Acts as a central manager for users and groups
// Responsible for creating and storing all entities
class SplitwiseSystem {
public:
    vector<unique_ptr<user>> users;
    vector<unique_ptr<splitwisegroup>> groups;

    void addUser(unique_ptr<user> u);
    void createGroup(unique_ptr<splitwisegroup> g);
    void showAllUsers();
    void showAllGroups();
};

#endif
