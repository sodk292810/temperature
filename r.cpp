#include <iostream>
#include <limits> 


int main() {
    int choice;           
    double celsius;
    double fahrenheit;
    double kelvin;
    const double KELVIN_OFFSET = 273.15;

    while (true) {
        
        system("clear");

        std::cout << "\n";
        std::cout << "----------------------------------------\n";
        std::cout << "| 1. Цельсий → Фаренгейт (°F)          |\n";
        std::cout << "| 2. Фаренгейт → Цельсий (°C)          |\n";
        std::cout << "| 3. Цельсий → Кельвин (°K)            |\n";
        std::cout << "| 4. Кельвин → Цельсий (°C)            |\n";
        std::cout << "| 5. Выход                             |\n";
        std::cout << "----------------------------------------\n";
        std::cout << "\nВыберите операцию: ";
        std::cin >> choice;

        
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\nОшибка: введите число от 1 до 5\n";
            std::cout << "Нажмите Enter для продолжения...";
            std::cin.get();
            continue;
        }

        if (choice == 1) {
            std::cout << "Введите температуру в °C: ";
            std::cin >> celsius;
            fahrenheit = celsius * 9.0 / 5.0 + 32;
            std::cout << "Фаренгейт: " << fahrenheit << " °F\n";
        }
        else if (choice == 2) {
            std::cout << "Введите температуру в °F: ";
            std::cin >> fahrenheit;
            celsius = (fahrenheit - 32) * 5.0 / 9.0;
            std::cout << "Цельсий: " << celsius << " °C\n";
        }
        else if (choice == 3) {
            std::cout << "Введите температуру в °C: ";
            std::cin >> celsius;
            kelvin = celsius + KELVIN_OFFSET;
            std::cout << "Кельвин: " << kelvin << " °K\n";
        }
        else if (choice == 4) {
            std::cout << "Введите температуру в °K: ";
            std::cin >> kelvin;
            celsius = kelvin - KELVIN_OFFSET;
            std::cout << "Цельсий: " << celsius << " °C\n";
        }
        else if (choice == 5) {
            std::cout << "До свидания!\n";
            return 0;
        }
        else {
            std::cout << "\nОшибка: выберите число от 1 до 5\n";
        }

       
        std::cout << "\nНажмите Enter для продолжения...";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cin.get();
    } 
   
    return 0;
}
