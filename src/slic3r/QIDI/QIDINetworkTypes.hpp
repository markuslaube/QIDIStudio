#pragma once
#include <string>
#include <vector>
#include <functional>

enum class Environment {
    ENV_CN = 0,
    ENV_GLOBAL = 1,
    ENV_DEV = 2
};

enum class TargetType {
    TARGET_PRINTER = 0,
    TARGET_CLOUD = 1
};

#define PRINTERTYPE TargetType::TARGET_PRINTER

class MakerHttpHandle {
public:
    static MakerHttpHandle& getInstance() {
        static MakerHttpHandle i;
        return i;
    }
    template<typename... Args>
    void init(Args&&...) {}
    template<typename... Args>
    std::string get_url(Args&&...) { return ""; }
    template<typename... Args>
    std::string post(Args&&...) { return ""; }
    template<typename... Args>
    std::string get_maker_user_name(Args&&...) { return ""; }
    template<typename... Args>
    std::string refresh_token(Args&&...) { return ""; }
};

struct NetDevice {
    std::string name, ip, sn, type, version;
};

namespace Slic3r::GUI {
    using NetDevice = ::NetDevice;
}

struct Box_info {
    std::string name, color, type, id, sn;
    int slot = 0, status = 0;
};

struct QIDIVersion {
    int major = 0, minor = 0, patch = 0, build = 0;
    std::string url;
    std::string version_str;
    std::string description;
    bool force_upgrade = false;

    QIDIVersion() = default;
    QIDIVersion(const std::string&) {}
    std::string to_string() const { return "0.0.0.0"; }
    bool operator<(const QIDIVersion&) const { return false; }
    bool operator>(const QIDIVersion&) const { return false; }
    bool operator==(const QIDIVersion&) const { return true; }
};
