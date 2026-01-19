#pragma once
#include <unordered_map>
#include <string>
#include "../models/User.h"

class UserService {
private:
    std::unordered_map<std::string, User*> users;

public:
    void createUser(const std::string& id, const std::string& name) {
        users[id] = new User(id, name);
    }

    User* getUser(const std::string& id) {
        return users.at(id);
    }
};
