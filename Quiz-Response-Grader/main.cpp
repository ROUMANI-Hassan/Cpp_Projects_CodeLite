#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    std::ifstream input{"responses.txt"};
    std::string key;
    if (!(input >> key)) {
        std::cerr << "Could not read the answer key from responses.txt\n";
        return 1;
    }

    std::cout << std::left << std::setw(20) << "Student" << "Score\n"
              << std::string(25, '-') << '\n';
    int total = 0;
    int students = 0;
    std::string name, answers;
    while (input >> name >> answers) {
        int score = 0;
        for (std::size_t i = 0; i < key.size() && i < answers.size(); ++i)
            if (answers[i] == key[i])
                ++score;

        std::cout << std::setw(20) << name << score << '\n';
        total += score;
        ++students;
    }
    if (students > 0) {
        std::cout << std::string(25, '-') << '\n'
                  << std::setw(20) << "Average score" << std::fixed << std::setprecision(1)
                  << static_cast<double>(total) / students << '\n';
    }
}
