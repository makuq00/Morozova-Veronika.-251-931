#define _USE_MATH_DEFINES
#include <iostream>
#include <string>
#include <regex>
#include <cmath>
#include <fstream>
#include <vector>
#include <map>
#include <clocale>


void vector(std::vector<float> v) {
    for (float n : v) {
        std::cout << n << " ";
    }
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
            std::cout << i->first << " = " << i->second << std::endl;
        }
    }
};


std::map<std::string, std::string> Settings::settingsMap;

int main() {
    setlocale(LC_ALL, "RUS");
    std::string str;
    std::cout << "Введите строку: ";
    std::cin >> str;

    if (str.size() >= 4) {
        std::cout << "2-4: " << str.substr(1, 3) << std::endl;
    }
    else {
        std::cout << "строка слишком короткая" << std::endl;
    }

   
    int index = str.find("a");
    if (index != std::string::npos) {
        std::cout << "Индекс первого a: " << index << std::endl;
    }
    else {
        std::cout << "Символа a не найдено" << std::endl;
    }

    std::string name;
    std::cout << "Введите имя (на английском): ";
    std::cin >> name;

    std::regex nameReg("^[A-Z][a-z]{1,31}$");
    if (std::regex_search(name, nameReg)) {
        std::cout << "Имя корректно" << std::endl;
    }
    else {
        std::cout << "Некорректное имя" << std::endl;
    }

    std::string text = "getun228sin@gmail.com или roni_morozova@mail.ru или Masha_67_lol@mail.ru ";

    std::regex emailReg("[a-z0-9._-]+@[a-z0-9.-]+\\.[a-z]{2,}", std::regex_constants::icase);
    std::smatch matches;

    std::cout << "Найденные e-mail адреса:" << std::endl;
    while (std::regex_search(text, matches, emailReg)) {
        std::cout << matches[0] << std::endl;
        text = matches.suffix().str();
    }

   
    double r;
    std::cout << "Введите радиус окружности: ";
    std::cin >> r;

    double C = 2 * M_PI * r;
    std::cout << "Длина окружности: " << C << std::endl;

    double roundedC = trunc(C * 1000 + 0.5) / 1000;
    std::cout << "Округленная длина: " << roundedC << std::endl;

    std::cin.ignore();

    
    std::fstream fs;
    std::string input;

    while (true) {
        std::cout << "Введите строку для записи в файл (или read/erase/exit): ";
        std::cin >> input;

        if (input == "exit") {
            break;
        }
        else if (input == "read") {
            fs.open("data.txt", std::ios::in);
            std::string line;
            std::cout << "Содержимое файла" << std::endl;
            while (std::getline(fs, line)) {
                std::cout << line << std::endl;
            }
            std::cout << std::endl;
            fs.close();
        }
        else if (input == "erase") {
            fs.open("data.txt", std::ios::out);
            fs.close();
            std::cout << "Файл очищен" << std::endl;
        }
        else {
            fs.open("data.txt", std::ios::app);
            fs << input << std::endl;
            fs.close();
        }
    }

    std::vector<float> v;

    v.push_back(56.0f);
    v.push_back(2.5678f);
    v.push_back(67.3f);
    v.push_back(4.42f);
    v.push_back(5.54536789f);

    vector(v);

    auto it = v.begin();
    it += 3;
    v.insert(it, 9.9467f);
    vector(v);
    v.pop_back();
    vector(v);

    Settings::Add("цвет", "черный");
    Settings::Add("язык", "русский");
    Settings::Add("время года", "зима");

    std::cout << "ключ цвет: " << Settings::Get("цвет") << std::endl;
    std::cout << "Все настройки:" << std::endl;
    Settings::Print();


}