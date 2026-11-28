#pragma once
#include <string>

class P2PManager {
public:
    static P2PManager& instance() {
        static P2PManager i;
        return i;
    }
    template<typename... Args>
    void init(Args&&...) {}
    template<typename... Args>
    bool connect(Args&&...) { return false; }
    template<typename... Args>
    void disconnect(Args&&...) {}
    template<typename... Args>
    bool isConnected(Args&&...) { return false; }
    template<typename... Args>
    void on(Args&&...) {}
    template<typename... Args>
    void off(Args&&...) {}
    template<typename... Args>
    void onText(Args&&...) {}
    template<typename... Args>
    void onBinary(Args&&...) {}
    template<typename... Args>
    bool sendTextCommand(Args&&...) { return false; }
    template<typename... Args>
    bool sendBinaryCommand(Args&&...) { return false; }
};
