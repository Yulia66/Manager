#include "DirectoryManager.hpp"
#include <iostream>

std::vector<FileInfo>& DirectoryManager::iteration_directory(std::string path) {
    _contents.clear();
    for (const auto& entry : fs::directory_iterator(path)) {
        _contents.emplace_back(entry.path().string());
    
    }
    return _contents;
}

DirectoryManager::DirectoryManager(const std::string& start_path) {
    _current_path = start_path;
    _contents=iteration_directory(start_path);
}

std::vector<FileInfo> DirectoryManager::get_contents() {
    return _contents;
}

std::vector<FileInfo> DirectoryManager::get_directories() {
    std::vector<FileInfo> dir;
    for (const auto& i : _contents) {
        if (i.get_type() == "directory") {
            std::cout << i.get_name();
            dir.push_back(i);
        }
    }
    return dir;
}

void DirectoryManager::print_directory() {
    for (const auto& fs : _contents) {
        std::cout << fs.get_name() << std::endl;
    }
}

bool DirectoryManager::change_directory(const std::string& path) {

}