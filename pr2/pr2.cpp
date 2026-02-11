#include <iostream>
#include <stdlib.h>
#include <locale.h>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    const int Day = 31;
    int N;
    int temperatures[Day];
    int sum = 0;
    int srs;
    int sumtemp = 0;

    cout << "Введите количество дней в месяце (1-31): ";
    cin >> N;
    if (N < 1 or N > 31) {
        cout << "не корректные значения";
        return 0;
    }

    cout << "Введите среднюю дневную температуру для каждого дня:\n";
    for (int i = 0; i < N; i++) {
        cout << "День " << (i + 1) << ": ";
        cin >> temperatures[i];
    }

    cout << "\nТемпературы за месяц: ";
    for (int j = 0; j < N; j++) {
        cout << temperatures[j] << " "; //вывод всех знач. в строку
        sum += temperatures[j]; // для ср. темп
        if (temperatures[j] < 0) { // дней ниже нуля
            sumtemp += 1;
        }
    }

    // Находит и выводит самую высокую и самую низкую температуру за месяц.
    int max = temperatures[0];
    int min = temperatures[0];
    for (int k = 0; k < N; k++) {
        if (temperatures[k] > max) {
            max = temperatures[k];
        }
        if (temperatures[k] < min) {
            min = temperatures[k];
        }
    }
    cout << "\nСамая высокая температура: " << max << "\nСамая низкая температура: " << min;

    cout << "\nСредняя температура: ";
    srs = sum / N;
    cout << srs;

    cout << "\nТемпература ниже нуля: " << sumtemp << endl;


    // Задача 1
    cout << "\n\nдоп. задача 1\n";
    int Nnew = N;
    int x;
    int temperaturesnew[Day];

    cout << "Введите число x: ";
    cin >> x;

    // Удаляем элементы, превосходящие x, и уплотняем
    int NewDay = 0;
    for (int p = 0; p < Nnew; p++) {
        if (temperatures[p] <= x) {
            temperaturesnew[NewDay] = temperatures[p];
            NewDay++;
        }
    }
    Nnew = NewDay;

    // Выводим массив
    cout << "Массив после удаления элементов: ";
    for (int l = 0; l < Nnew; l++) {
        cout << temperaturesnew[l] << " ";
    }


    //Задача 2
    cout << "\n\nдоп. задача 2\n";
    Nnew = N;
    int temperaturesnewnew[Day];

    if (Nnew > 1) {
        NewDay = 0;
        for (int g = 0; g < Nnew; g++) {
            if (g > 0) {
                if (temperatures[g] != temperatures[g - 1]) {
                    temperaturesnewnew[NewDay] = temperatures[g];
                    NewDay++;
                }
            }
            else {
                temperaturesnewnew[NewDay] = temperatures[g];
                NewDay++;
            }
        }
        Nnew = NewDay;
    }

    // Выводим результат
    cout << "Массив после удаления одинаковых подряд идущих элементов: ";
    for (int f = 0; f < Nnew; f++) {
        cout << temperaturesnewnew[f] << " ";
    }
}

