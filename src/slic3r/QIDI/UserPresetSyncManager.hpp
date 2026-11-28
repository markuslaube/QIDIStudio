#pragma once

class UserPresetSyncManager {
public:
    static UserPresetSyncManager& instance() {
        static UserPresetSyncManager i;
        return i;
    }
    void init() {}
    void sync() {}
    void start() {}
    void stop() {}
};
