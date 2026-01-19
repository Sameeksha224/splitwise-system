#pragma once
#include <unordered_map>
#include <string>
#include "../models/Group.h"

class GroupService {
private:
    std::unordered_map<std::string, Group*> groups;

public:
    void createGroup(const std::string& groupId,
                     const std::string& name) {
        groups[groupId] = new Group(groupId, name);
    }

    void addUserToGroup(const std::string& groupId,
                        const std::string& userId) {
        groups.at(groupId)->members.insert(userId);
    }

    Group* getGroup(const std::string& groupId) {
        return groups.at(groupId);
    }
};

