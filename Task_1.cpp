#include <iostream>
#include <limits>
#include <string>
#include <sstream>

void checkInputTask(int& a, int& b) {
    while (true) {
        std::cout << "Enter a, b: ";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error or end of input.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> a >> b && ss.eof()) {
            break; // два числа
        }
        else {
            std::cout << "Incorrect input. Enter exactly two numbers.\n";
        }
    }
}

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1. YES\n2. EXIT\n3. show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error or end of input.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) {
                break; // одно число от 1 до 3
            }
            else {
                std::cout << "Incorrect input. Enter 1, 2, or 3.\n";
            }
        }
        else {
            std::cout << "Incorrect input. Enter a single number.\n";
        }
    }
}

void Menu() {
    std::cout << "\tTask 1\n";
    std::cout << "Используя цикл while вычислить 𝑁 = ∑ (𝑎𝑖 − 𝑏𝑖)^2\n";
    std::cout << "Creator: Kseniya Siamionava\n";
}

int main() {
    int choice = 0, a = 0, b = 0;

    while (true) {
        checkInputChoice(choice);

        if (choice == 1) {
            checkInputTask(a, b);
            int result =
            std::cout << "Result: N = " << result << "\n";
        }
        else if (choice == 2) {
            break; 
        }
        else if (choice == 3) {
            Menu();
        }
    }

    return 0;
}