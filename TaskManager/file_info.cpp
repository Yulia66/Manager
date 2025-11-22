#include "file_info.hpp"
#include <stdexcept>
#include <iostream>
FileInfo::FileInfo(const std::string& path) {
    if (!fs::exists(path)) {
        throw std::logic_error("No file or directory");
    }
   
    fs::path p(path);
    _name = p.filename().string();
   
    if (fs::is_directory(path)) {
        _type = "directory"; 
        _size = 0;
    }
    else if (fs::is_symlink(path)) {
        _type = "symlink"; 
        _size = fs::file_size(path);
    }
    else{ 
        _type = "regular file"; 
        _size = fs::file_size(path);
    }
}

FileInfo::FileInfo() {
    _name = "";
    _type = "";
    _path = "";
    _size = 0;
}

const std::string FileInfo::get_name() const {
    return _name;
}
const std::string FileInfo::get_type() const {
    return _type;
}

uintmax_t FileInfo::get_size() {
    return _size;
}
