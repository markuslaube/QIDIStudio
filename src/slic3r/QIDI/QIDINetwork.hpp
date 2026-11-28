#pragma once
#include "QIDINetworkTypes.hpp"
#include <string>
#include <vector>

class QIDINetwork {
public:
    struct UserInfo {
        std::string username;
        std::string uid;
        std::string token;
        std::string email;
        std::string avatar;
        bool is_login = false;
    } user_info;

    static QIDINetwork& instance() {
        static QIDINetwork i;
        return i;
    }

    void init() {}

    template<typename... Args>
    void check_new_version(Args&&...) {}
};
