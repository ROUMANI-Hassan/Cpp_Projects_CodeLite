#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    std::ifstream input{"romeoandjuliet.txt"};
    if (!input) {
        std::cerr << "Could not open romeoandjuliet.txt\n";
        return 1;
    }

    std::ofstream output{"romeoandjuliet_numbered.txt"};
    std::string line;
    int line_number = 1;
    while (std::getline(input, line))
        output << std::setw(5) << line_number++ << "  " << line << '\n';

    output.close();
    if (input.bad() || !output) {
        std::cerr << "Could not finish the numbered copy\n";
        return 1;
    }
    std::cout << "Saved " << line_number - 1 << " lines to romeoandjuliet_numbered.txt\n";
}
