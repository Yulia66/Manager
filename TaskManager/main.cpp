#include <windows.h>
#include "file_info.hpp"
#include "DirectoryManager.hpp"
#include <iostream>
int main() {


   /* FileInfo t("C:/Users/ajlak/OneDrive/Desktop/test.txt");
    std::cout << t.get_name();
    std::cout << t.get_type();
    */
    DirectoryManager c("C:/Users/ajlak/OneDrive/Desktop");
    c.print_directory();

 
    return 0;
}