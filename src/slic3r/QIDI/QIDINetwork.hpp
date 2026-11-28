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
    void user_info(Args&&...) {}

    template<typename... Args>
    void check_new_version(Args&&...) {}
};
