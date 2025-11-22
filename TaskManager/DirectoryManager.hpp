#pragma once
#include <string>
#include <filesystem>
#include "file_info.hpp"
class DirectoryManager {
	std::vector<FileInfo> _contents;
    fs::path _current_path;
public:
    std::vector<FileInfo>& iteration_directory(std::string path);

    DirectoryManager(const std::string& start_path);

    // ���������
    bool change_directory(const std::string& path);
    void go_up();
    void go_back();


    void print_directory();
    // ��������� �����������
    std::vector<FileInfo> get_contents();
    std::vector<FileInfo> get_directories();
    std::vector<FileInfo> get_files();

    // ����������
    void sort_by_name();
    void sort_by_size();
    void sort_by_date();

    // ����������
    void filter_by_extension(const std::string& ext);
    void clear_filters();

    // ����������
    std::string get_current_path();
    size_t get_item_count();
};