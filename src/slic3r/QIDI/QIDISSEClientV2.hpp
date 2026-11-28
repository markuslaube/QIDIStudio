#pragma once
#include <string>

class QIDISSEClientV2 {
public:
    QIDISSEClientV2() = default;
    void connect(const std::string&) {}
    void disconnect() {}
};
