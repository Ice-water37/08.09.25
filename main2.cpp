#include <iostream> // Для вывода на консоль
#include <vector>   // Для использования std::vector

int main(){
    // Объявляем стек (в данном случае, std::vector) для хранения целых чисел
    std::vector<int> myStack; 

    // 1. Добавляем элементы (операция Push)
    myStack.push_back(10); // Добавляем 10 на вершину стека
    myStack.push_back(20); // Добавляем 20 поверх 10
    myStack.push_back(30); // Добавляем 30 поверх 20

    std::cout << "Elements on the stack after being added:" << std::endl;
    // Вывод элементов (обратный порядок добавления)
    for (int val : myStack) {
        std::cout << val << " "; // Выведет: 10 20 30
    }
    std::cout << std::endl;

    // 2. Получаем верхний элемент без удаления (операция Peek)
    if (!myStack.empty()) {
        std::cout << "Top element of the stack: " << myStack.back() << std::endl; // Выведет: 30
    }

    // 3. Удаляем верхний элемент (операция Pop)
    if (!myStack.empty()) {
        myStack.pop_back(); // Удаляем 30
    }

    std::cout << "Elements on the stack after the top element is removed:" << std::endl;
    for (int val : myStack) {
        std::cout << val << " "; // Выведет: 10 20
    }
    std::cout << std::endl;

    // 4. Проверяем, пуст ли стек
    if (myStack.empty()) {
        std::cout << "Stack is empty." << std::endl;
    } else {
        std::cout << "Stack is not empty. in it " << myStack.size() << " elements." << std::endl;
    }

    return 0;
}