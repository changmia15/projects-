// main.cpp (local test only)
#include <iostream>
#include "File.hpp"

int main() {
    File f1;                      // default -> "New_Text_Document.txt"
    File f2("notes");             // -> "notes.txt"
    File f3("file.");             // -> "file.txt"
    File f4(".env", false, true); // -> ".env"

    std::cout << f1.toString() << '\n';
    std::cout << f2.toString() << '\n';
    std::cout << f3.toString() << '\n';
    std::cout << f4.toString() << '\n';

    return 0;
}
