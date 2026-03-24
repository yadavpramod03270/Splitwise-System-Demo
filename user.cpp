#include "user.h"

user::user(int id, string name, string eid)
    :userid(id), username(name), emailid(eid) {
}

int user::getuserid() const { return userid; }
string user::getusername() const { return username; }
string user::useremailid() const { return emailid; }

void user::userinfo() {
    cout << "ID: " << userid << "\nName: " << username << "\nEmail: " << emailid << endl;
    cout << "---------------------------------------------------" << endl;
}
