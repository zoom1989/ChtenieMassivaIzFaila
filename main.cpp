#include <iostream>
#include <fstream>
#include <windows.h>

int main() {
    // Устанавливаем кодировку UTF-8 для консоли Windows
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::ifstream file("in.txt");

    // Проверяем, открылся ли файл
    if (!file.is_open()) {
        std::cerr << "Ошибка: не удалось открыть файл in.txt" << std::endl;
        return 1;
    }

    int n;
    file >> n; // Считываем количество элементов массива

    // Проверяем, что количество элементов положительное
    if (n <= 0) {
        std::cerr << "Ошибка: количество элементов должно быть положительным" << std::endl;
        file.close();
        return 1;
    }

    // Создаём динамический массив
    int* arr = new int[n];

    // Считываем элементы массива
    for (int i = 0; i < n; i++) {
        file >> arr[i];
    }

    file.close(); // Закрываем файл

    // Выводим массив в обратном порядке
    for (int i = n - 1; i >= 0; i--) {
        std::cout << arr[i];
        if (i > 0) {
            std::cout << " "; // Выводим пробел между числами
        }
    }
    std::cout << std::endl;

    // Освобождаем память
    delete[] arr;

    return 0;
}