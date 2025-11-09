#include <iostream>
#include <filesystem>
#include <fstream>
#include <string>

namespace fs = std::filesystem;

void listFiles(const fs::path& path) {
    std::cout << "\nListing files in: " << path << "\n";
    for (const auto& entry : fs::directory_iterator(path)) {
        if (entry.is_directory())
            std::cout << "[DIR]  " << entry.path().filename().string() << "\n";
        else
            std::cout << "[FILE] " << entry.path().filename().string() << "\n";
    }
}

void createFile(const fs::path& path) {
    std::ofstream file(path);
    if (file)
        std::cout << "File created: " << path << "\n";
    else
        std::cout << "Error creating file.\n";
}

void deleteItem(const fs::path& path) {
    if (fs::remove_all(path))
        std::cout << "Deleted: " << path << "\n";
    else
        std::cout << "Item not found: " << path << "\n";
}

void makeDir(const fs::path& path) {
    if (fs::create_directory(path))
        std::cout << "Directory created: " << path << "\n";
    else
        std::cout << "Failed to create directory.\n";
}

int main() {
    fs::path currentPath = fs::current_path();
    std::string command, arg;

    std::cout << "=== Simple File Explorer (C++) ===\n";
    std::cout << "Commands: ls, cd <dir>, create <file>, del <item>, mkdir <dir>, exit\n";

    while (true) {
        std::cout << "\n[" << currentPath.string() << "]$ ";
        std::cin >> command;

        if (command == "ls") {
            listFiles(currentPath);
        } else if (command == "cd") {
            std::cin >> arg;
            fs::path newPath = currentPath / arg;
            if (fs::exists(newPath) && fs::is_directory(newPath))
                currentPath = fs::canonical(newPath);
            else
                std::cout << "Directory not found.\n";
        } else if (command == "create") {
            std::cin >> arg;
            createFile(currentPath / arg);
        } else if (command == "del") {
            std::cin >> arg;
            deleteItem(currentPath / arg);
        } else if (command == "mkdir") {
            std::cin >> arg;
            makeDir(currentPath / arg);
        } else if (command == "exit") {
            std::cout << "Exiting File Explorer.\n";
            break;
        } else {
            std::cout << "Unknown command.\n";
        }
    }

    return 0;
}
