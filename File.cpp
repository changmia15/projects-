#include "File.hpp"

void File::touch_()
{
    last_modified_timestamp_ = cr::system_clock::now();
}

std::string File::normalized_initial_name_(const std::string& candidate)
{
    const std::string kDefault = "New_Text_Document.txt";

    if (candidate.empty() || FileUtils::hasWhitespaces(candidate)) {
        return kDefault;
    }

    const std::string ext = FileUtils::findFileExtension(candidate);
    if (ext.empty()) {
        return candidate + ".txt"; 
    }
    if (ext == ".") {
        return candidate + "txt";  
    }
    return candidate;            
}

File::File()
    : filename_("New_Text_Document.txt"),
      readable_(true),
      writeable_(true),
      last_modified_timestamp_(cr::system_clock::now())
{}

File::File(const std::string& filename, const bool& isReadable, const bool& isWritable)
    : filename_(normalized_initial_name_(filename)),
      readable_(isReadable),
      writeable_(isWritable),
      last_modified_timestamp_(cr::system_clock::now())
{}

bool File::isReadable() const { return readable_; }

void File::setReadable(const bool& new_permission)
{
    readable_ = new_permission;
    touch_();
}

bool File::isWritable() const { return writeable_; }

void File::setWritable(const bool& new_permission)
{
    writeable_ = new_permission;
    touch_();
}

std::string File::getFilename() const { return filename_; }

bool File::setFilename(const std::string& filename)
{
    if (filename.empty() || FileUtils::hasWhitespaces(filename)) {
        return false;
    }

    const std::string old_ext = FileUtils::findFileExtension(filename_);
    const std::string new_ext = FileUtils::findFileExtension(filename);
    if (old_ext != new_ext) {
        return false;
    }

    filename_ = filename;
    touch_();
    return true;
}

timestamp File::getLastModified() const
{
    return last_modified_timestamp_;
}

std::string File::toString() const
{
    std::stringstream ss;
    ss << "Filename: " << filename_ << '\n';
    ss << "Read: " << (readable_ ? "y" : "n") << '\n';
    ss << "Write: " << (writeable_ ? "y" : "n") << '\n';
    ss << "Last Modified: " << FileUtils::timestampToString(last_modified_timestamp_) << '\n';
    return ss.str();
}
