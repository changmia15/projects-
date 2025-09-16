#pragma once

#include <string>
#include <sstream>
#include "FileUtils.hpp"

class File
{
private:
    std::string filename_;
    bool readable_;
    bool writeable_;
    timestamp last_modified_timestamp_;

    void touch_(); 
    static std::string normalized_initial_name_(const std::string& candidate);

public:
    File();
    File(const std::string& filename, const bool& isReadable = true, const bool& isWritable = true);

    bool isReadable() const;
    void setReadable(const bool& new_permission);

    bool isWritable() const;
    void setWritable(const bool& new_permission);

    std::string getFilename() const;
    bool setFilename(const std::string& filename);

    timestamp getLastModified() const;

    std::string toString() const;
};
