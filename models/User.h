#pragma once
#include <string>
using namespace std;

class User{
    public:
    string user_id;
    string name;

    User(const string& id, const string& name): user_id(id), name(name){}

};