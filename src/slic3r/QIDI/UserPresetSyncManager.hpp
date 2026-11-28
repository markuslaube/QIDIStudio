#pragma once

class UserPresetSyncManager {
public:
    static UserPresetSyncManager& instance() {
        static UserPresetSyncManager i;
        return i;
    }
    void init() {}
    void sync() {}
    template<typename... Args>
    void start(Args&&...) {}
    template<typename... Args>
    void stop(Args&&...) {}
};

