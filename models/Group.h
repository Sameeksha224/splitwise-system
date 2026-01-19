#pragma once
#include <string>
#include<unordered_set>

using namespace std;

class Group{
    public:
    string group_id;
    string name;
    unordered_set<string> members;

    Group(const string& id, const string& name) : group_id(id), name(name){}
};