#pragma once
#include <string>
#include <filesystem>

namespace fs = std::filesystem;

class FileInfo {


public:

    std::string _name;
    uintmax_t _size;
    std::string _path;
    std::string _type;
    FileInfo();
    FileInfo(const std::string& path);  // ������� �������� �� const ref
   const std::string get_name()const;
    const std::string get_type()const;
    uintmax_t get_size();
};

