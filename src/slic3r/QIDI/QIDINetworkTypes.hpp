#pragma once
#include <string>
#include <vector>

struct NetDevice {
    std::string name, ip, sn, type, version;
};

struct Box_info {
    std::string name, color, type, id, sn;
    int slot = 0, status = 0;
};

struct QIDIVersion {
    int major = 0, minor = 0, patch = 0, build = 0;
    QIDIVersion() = default;
    QIDIVersion(const std::string&) {}
    std::string to_string() const { return "0.0.0.0"; }
    bool operator<(const QIDIVersion&) const { return false; }
    bool operator>(const QIDIVersion&) const { return false; }
    bool operator==(const QIDIVersion&) const { return true; }
};
