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
};
