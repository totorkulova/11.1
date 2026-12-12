// 11.1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//


#include <iostream>
#include <clocale>
using namespace std;

// Функция обмена значений двух переменных
void swap(int* a, int* b) {
    if (a == nullptr || b == nullptr) {
        return;
    }

    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    setlocale(LC_ALL, "");

    int a = 10;
    int b = 25;

    cout << "Обмен значений двух переменных" << endl;

    cout << "Значение первой переменной: " << a << endl;
    cout << "Значение второй переменной: " << b << endl;

    swap(&a, &b);

    cout << "\nПосле обмена:" << endl;
    cout << "Первая переменная: " << a << endl;
    cout << "Вторая переменная: " << b << endl;

    return 0;
}
