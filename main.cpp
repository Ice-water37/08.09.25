#include <iostream>
#include <array>

int main() {
    // Создание массива из 40 чисел
    std::array<int, 40> numbers;
    
    // Заполнение массива
    for (int i = 0; i < numbers.size(); ++i) {
        numbers[i] = i * 2; // например, четные числа
    }
    
    // Вывод массива
    std::cout << "Массив из " << numbers.size() << " элементов:\n";
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}