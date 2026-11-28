#pragma once
#include "QIDINetworkTypes.hpp"
#include <string>
#include <vector>

class QIDINetwork {
public:
    static QIDINetwork& instance() {
        static QIDINetwork i;
        return i;
    }

    void init() {}

    template<typename... Args>
    std::string user_info(Args&&...) { return ""; }

    template<typename... Args>
    void check_new_version(Args&&...) {}
};
