#include "FileUtils.hpp"

std::string FileUtils::timestampToString(timestamp time_point)
{
    std::time_t tt = cr::system_clock::to_time_t(time_point);
    std::tm streamable_time = *std::localtime(&tt);

    std::stringstream ss;
    ss << std::put_time(&streamable_time, "%Y-%m-%d %H:%M:%S");
    return ss.str();
}

// YOUR CODE BELOW HERE --------

std::string FileUtils::findFileExtension(const std::string& filename)
{
    if (filename.empty()) { return std::string(); }

    std::size_t pos = filename.rfind('.');
    if (pos == std::string::npos) { return std::string(); }
    return filename.substr(pos);
}

bool FileUtils::hasWhitespaces(const std::string& filename)
{
    for (unsigned char ch : filename) {
        if (std::isspace(ch)) { return true; }
    }
    return false;
}
