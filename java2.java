public class java2 {
    int[] array;
    int top;
    int capacity;

    ArrayStack(int size) {
        array = new int[size];
        capacity = size;
        top = -1; // Изначально стек пуст
    }

    // Проверка на переполнение
    boolean isFull() {
        return top == capacity - 1;
    }

    // Проверка на пустоту
    boolean isEmpty() {
        return top == -1;
    }

    // Добавление элемента
    void push(int element) {
        if (isFull()) {
            System.out.println("Стек переполнен!");
            return;
        }
        array[++top] = element; // Сначала увеличиваем top, потом добавляем
    }

    // Удаление элемента
    int pop() {
        if (isEmpty()) {
            System.out.println("Стек пуст!");
            return -1; // Или выбросить исключение
        }
        return array[top--]; // Сначала возвращаем элемент, потом уменьшаем top
    }

    // Чтение верхнего элемента
    int peek() {
        if (isEmpty()) {
            System.out.println("Стек пуст!");
            return -1; // Или выбросить исключение
        }
        return array[top];
    }
}
