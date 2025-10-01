#include <iostream>
#include <limits>
#include <string>
#include <sstream> //для 'сканера' текста (string stream)

void checkInputChoice(int& choice) {
    while (true) {
        std::cout << "Start?\n1. YES\n2. EXIT\n3. show menu\n";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cout << "Input error.\n";
            continue;
        }
        std::stringstream ss(line);
        if (ss >> choice && ss.eof()) {
            if (choice >= 1 && choice <= 3) {
                break; // одно число в диапазоне и ничего больше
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

void Task() {
    double N = 0, a, b;
    int i = 1;
    while (i <= 30){
        if (i % 2 == 0) { //четное
            a = i / 2;
            b = i * i * i;
        }
        else {   //нечетное
            a = i;
            b = i * i;
        }
        N += (a - b) * (a - b);
        i++;
    }
    std::cout << "RESULT N = " << N << std::endl;
}

void Menu() {
    setlocale(LC_ALL, "RU");
    std::cout << "\tTask 1\n";
    std::cout << "Вычисляется сумма всех слагаемых (a(i) - b(i))^2, при том i увеличивается от 1 до 30.\nЕсли i-четное: a = i/2, b = i^3.\nЕсли i - нечетное: a = i, b = i^2\n";
    std::cout << "Creator: Kseniya Siamionava\n";
}

int main() {
    int choice = 0;

    while (true) {
        checkInputChoice(choice);

        if (choice == 1) {
            Task();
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