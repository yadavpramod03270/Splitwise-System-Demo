#ifndef USER_H
#define USER_H

#include<iostream>
using namespace std;

// ================= USER CLASS =================
// Represents a single user in the system
// Stores basic user details like id, name, and email
// Provides helper functions to access and display user info
class user {
public:
    int userid;
    string username;
    string emailid;

    user(int id, string name, string eid);

    int getuserid() const;
    string getusername() const;
    string useremailid() const;

    // Displays user details
    void userinfo();
};

#endif
