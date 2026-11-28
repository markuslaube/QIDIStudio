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
    int on(Args&&...) { return 0; }
    template<typename... Args>
    void off(Args&&...) {}
    template<typename... Args>
    int onText(Args&&...) { return 0; }
    template<typename... Args>
    int onBinary(Args&&...) { return 0; }
    template<typename... Args>
    int onFile(Args&&...) { return 0; }
    template<typename... Args>
    bool sendTextCommand(Args&&...) { return false; }
    template<typename... Args>
    bool sendBinaryCommand(Args&&...) { return false; }
    template<typename... Args>
    bool sendFile(Args&&...) { return false; }
};
