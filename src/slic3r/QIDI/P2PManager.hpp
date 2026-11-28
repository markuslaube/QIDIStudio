#pragma once
#include <string>

class P2PManager {
public:
    static P2PManager& instance() {
        static P2PManager i;
        return i;
    }
    void init() {}
};
