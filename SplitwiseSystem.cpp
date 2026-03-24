#include "SplitwiseSystem.h"
#include<iostream>
using namespace std;

void SplitwiseSystem::addUser(unique_ptr<user> u) {
    users.push_back(std::move(u));
}

void SplitwiseSystem::createGroup(unique_ptr<splitwisegroup> g) {
    groups.push_back(std::move(g));
}

void SplitwiseSystem::showAllUsers() {
    for (const auto& u : users) {
        u->userinfo();
    }
}

void SplitwiseSystem::showAllGroups() {
    for (const auto& g : groups) {
        cout << g->groupname << endl;
    }
}
