#include <iostream>
#include <clocale>
#include <exception>

enum ErrorCode {
    otr,
    old,
    bud,
};

class Year : public std::exception {
private:
    ErrorCode code;

public:
    Year(ErrorCode c) {
        c = code;
    }

    ErrorCode getCode() const {
        return code;
    }
};

int main() {
    setlocale(LC_ALL, "RUS");

    try {
        int x;
        std::cout << "Введите число 1, 2 или 3: ";
        std::cin >> x;

        if (x == 1) {
            std::cout << "Один" << std::endl;
        }
        else if (x == 2) {
            std::cout << "Два" << std::endl;
        }
        else if (x == 3) {
            std::cout << "Три" << std::endl;
        }
        else {
            throw "Некорректное значение";
        }
    }
    catch (const char* a) {
        std::cout << a << std::endl;
    }

    std::cout << std::endl;

    int current_year = 2026;

    try {
        int year;
        std::cout << "Введите год вашего рождения: ";
        std::cin >> year;

        if (year < 0) {
            throw Year(otr);
        }
        else if (year < 1850) {
            throw Year(old);
        }
        else if (year > current_year) {
            throw Year(bud);
        }

        std::cout << "Спасибо!" << std::endl;
    }
    catch (const Year& e) {
        if (e.getCode() == otr) {
            std::cout << "Вы ввели отрицательное число!" << std::endl;
        }
        else if (e.getCode() == otr) {
            std::cout << "Что-то не верится..." << std::endl;
        }
        else if (e.getCode() == bud) {
            std::cout << "Вы ещё не родились" << std::endl;
        }
    }

    return 0;
}