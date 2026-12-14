#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream input{"romeoandjuliet.txt"};
    if (!input) {
        std::cerr << "Could not open romeoandjuliet.txt\n";
        return 1;
    }

    std::cout << "Enter the substring to search for: ";
    std::string query;
    if (!(std::cin >> query))
        return 1;

    int words = 0;
    int matches = 0;
    std::string word;
    while (input >> word) {
        ++words;
        if (word.find(query) != std::string::npos)
            ++matches;
    }
    std::cout << words << " words were searched...\n"
              << "The substring " << query << " was found " << matches << " times\n";
}
