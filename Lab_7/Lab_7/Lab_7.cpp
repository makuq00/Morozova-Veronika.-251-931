#define _USE_MATH_DEFINES
#include <iostream>
#include <string>
#include <regex>
#include <cmath>
#include <fstream>
#include <vector>
#include <map>

void vect(std::vector<float> v) {
    for (float n : v) {
        std::cout << n << " ";
    }
    std::cout << std::endl;
}

class Settings {
private:
    static std::map<std::string, std::string> settingsMap;

public:
    static void Add(std::string key, std::string value) {
        settingsMap[key] = value;
    }

    static std::string Get(std::string key) {
        return settingsMap[key];
    }

    static void Print() {
        for (auto i = settingsMap.begin(); i != settingsMap.end(); i++) {
            std::cout << i->first << " = " << i->second << "\n";
        }
    }
};

std::map<std::string, std::string> Settings::settingsMap;

int main() {
    setlocale(LC_ALL, "");

    std::string str;
    std::cout << "Введите строку: ";
    std::cin >> str;

    if (str.size() >= 4) {
        std::cout << "Подстрока со 2-го по 4-й символ: " << str.substr(1, 3) << "\n";
    }
    else {
        std::cout << "Строка слишком короткая (меньше 4 символов)\n";
    }

    int index = str.find("a");
    if (index != std::string::npos) {
        std::cout << "Индекс первого вхождения a: " << index << "\n";
    }
    else {
        std::cout << "Символа a не найдено\n";
    }

    std::string name;
    std::cout << "Введите имя (на английском): ";
    std::cin >> name;

    std::regex nameReg("^[A-Z][a-z]{1,31}$");
    if (std::regex_search(name, nameReg)) {
        std::cout << "Имя корректно\n";
    }
    else {
        std::cout << "Некорректное имя\n";
    }

    std::string text = "Contacts: admin@mail.ru, support_1@yandex.ru and test.user@gmail.com for info.";
    std::regex emailReg("[a-z0-9_][a-z0-9_\\.-]*[a-z0-9_]@([a-z0-9]+[a-z0-9_-]*[a-z0-9]\\.)+[a-z0-9]{2,}", std::regex_constants::icase);
    std::smatch matches;

    std::cout << "Найденные e-mail адреса:\n";
    while (std::regex_search(text, matches, emailReg)) {
        std::cout << matches[0] << "\n";
        text = matches.suffix().str();
    }

    double r;
    std::cout << "Введите радиус окружности: ";
    std::cin >> r;

    double S = 2 * M_PI * r;
    std::cout << "Длина окружности: " << S << "\n";

    double roundedS = trunc(S * 1000 + 0.5) / 1000;
    std::cout << "Округленная длина: " << roundedS << "\n";

    std::cin.ignore();

    std::fstream fs;
    std::string input;

    while (true) {
        std::cout << "Введите строку для записи в файл (или read / erase / exit): ";
        std::getline(std::cin, input);
        if (input == "exit") {
            break;
        }
        else if (input == "read") {
            fs.open("data.txt", std::ios::in);
            std::string line;
            while (std::getline(fs, line)) {
                std::cout << line << "\n";
            }
            fs.close();
        }
        else if (input == "erase") {
            fs.open("data.txt", std::ios::out);
            fs.close();
            std::cout << "Файл очищен.\n";
        }
        else {
            fs.open("data.txt", std::ios::app);
            fs << input << "\n";
            fs.close();
        }
    }

    std::vector<float> v;

    v.push_back(1.1f);
    v.push_back(2.2f);
    v.push_back(3.3f);
    v.push_back(4.4f);
    v.push_back(5.5f);

    vect(v);

    auto it = v.begin();
    it += 3;
    v.insert(it, 9.9f);

    vect(v);
    v.pop_back();
    vect(v);

    /*
    Settings s;
    s.Add("theme", "dark");
    s.Add("language", "ru");
    std::cout << "Значение theme: " << s.Get("theme") << "\n";
    s.Print();
    */

    Settings::Add("theme", "dark");
    Settings::Add("language", "ru");
    Settings::Add("resolution", "1920x1080");

    std::cout << "Значение по ключу theme: " << Settings::Get("theme") << "\n";
    std::cout << "Все настройки:\n";
    Settings::Print();

    return 0;
}