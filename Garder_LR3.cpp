#include <iostream>
#include <string>   
#include <cmath>
using namespace std;


// Функция проверки: является ли строка double?

bool UserInputDouble(string input) {
    if (input.empty()) return false;
    
    try {
        size_t pos;
        stod(input, &pos);
        return pos == input.length();
    }
    catch (...) {
        return false;
    }
}
// fgyfy
// Функция ввода

  double EnterDouble(string label) {
    string raw_input;
    cout << label;
    getline(cin, raw_input);
    
    while (!UserInputDouble(raw_input)) {
        cout << "Ошибка! Введите число: ";
        getline(cin, raw_input);
    }
    
    return stod(raw_input);
}

// Функция проверки: является ли строка int?

bool UserInputInt(string input) {
    if (input.empty()) return false;
    
    try {
        size_t pos;
        stoi(input, &pos);
        return pos == input.length();
    }
    catch (...) {
        return false;
    }
}

// Функция ввода

  double EnterInt(string label) {
    string raw_input;
    cout << label;
    getline(cin, raw_input);
    
    while (!UserInputInt(raw_input)) {
        cout << "Ошибка! Введите число: ";
        getline(cin, raw_input);
    }
    
    return stoi(raw_input);
}


void PROBLEMS_1() {
    setlocale(LC_ALL, "Russian");
    
    int sum = 0;
    int num = 10;
    
    while (num <= 99) {
        if (num % 2 == 0) {
            sum = sum + num;
        }
        num = num + 1;
    }
    
    cout << "Сумма всех чётных двузначных чисел = " << sum << endl;
}  

void PROBLEMS_2() {
    setlocale(LC_ALL, "Russian");
    
    cout << "Трёхзначные числа, где вторая цифра кратна 3, а третья кратна 4:" << endl;
    
    for (int число = 100; число <= 999; число++) {
        
        int сотни = число / 100;
        int десятки = (число / 10) % 10;
        int единицы = число % 10;
        
        if (десятки != 0 && единицы != 0 && десятки % 3 == 0 && единицы % 4 == 0) {
            cout << число << " ";
        }
    }
   
}

void PROBLEMS_3() {
    setlocale(LC_ALL, "Russian");
    
    double x, конец, шаг;
    
    // Ввод данных с проверкой
    x = EnterDouble("Введите начало: ");
    конец = EnterDouble("Введите конец: ");
    шаг = EnterDouble("Введите шаг: ");
    
    // Проверка шага
    if (шаг <= 0) {
        cout << "Ошибка: шаг должен быть положительным!" << endl;
        return;
    }
    
    // Если начало больше конца, меняем местами
    if (x > конец) {
        cout << "Предупреждение: начало больше конца. Меняю местами." << endl;
        double temp = x;
        x = конец;
        конец = temp;
    }
    
    // Вывод шапки таблицы
    cout << "\n-----------------------------" << endl;
    cout << "|    x    |     F(x)        |" << endl;
    cout << "-----------------------------" << endl;
    
    // Основной цикл
    while (x <= конец) {
        if (x == 0) {
            cout << "| " << x << "   | функция не определена |" << endl;
        }
        else {
            double a = sin(x) / (x * x);
            if (a <= 0) {
                cout << "| " << x << "   | функция не определена |" << endl;
            }
            else {
                cout << "| " << x << "   | " << log10(a) << "          |" << endl;
            }
        }
        x = x + шаг;
    }
    
    cout << "-----------------------------" << endl;
}

void PROBLEMS_4() {
    setlocale(LC_ALL, "Russian");
    
    int n = EnterInt("Введите натуральное число n: ");
    
    if (n <= 0) {
        cout << "Ошибка! n должно быть больше 0" << endl;
        return;
    }
    
    long long сумма = 0;  // сюда будем складывать результаты
    
    // i = 1, 2, 3, ..., n
    for (int i = 1; i <= n; i++) {
        
        long long произведение = 1;  // начинаем с 1
        
        // умножаем числа от i до i+i (то есть до 2i)
        for (int j = i; j <= i + i; j++) {
            произведение = произведение * j;
        }
        
        сумма = сумма + произведение;  // добавляем к общей сумме
    }
    
    cout << "Сумма = " << сумма << endl;
}

void PROBLEMS_5() {

    int n = EnterInt("Введите число n: ");

    if (n <= 0) {
        cout << "Ошибка!" << endl;
        return;
    }
    
    for (int сумма = n; сумма <= n + 10; сумма++) {
        cout << сумма << " рублей = ";
        int осталось = сумма;
        
        // Проверяем каждую купюру по очереди
        int сколько;
        
        сколько = осталось / 64;  // купюры 64
        if (сколько > 0) {
            cout << сколько << "x64 ";
            осталось = осталось % 64;
        }
        
        сколько = осталось / 32;  // купюры 32
        if (сколько > 0) {
            cout << сколько << "x32 ";
            осталось = осталось % 32;
        }
        
        сколько = осталось / 16;  // купюры 16
        if (сколько > 0) {
            cout << сколько << "x16 ";
            осталось = осталось % 16;
        }
        
        сколько = осталось / 8;   // купюры 8
        if (сколько > 0) {
            cout << сколько << "x8 ";
            осталось = осталось % 8;
        }
        
        сколько = осталось / 4;   // купюры 4
        if (сколько > 0) {
            cout << сколько << "x4 ";
            осталось = осталось % 4;
        }
        
        сколько = осталось / 2;   // купюры 2
        if (сколько > 0) {
            cout << сколько << "x2 ";
            осталось = осталось % 2;
        }
        
        сколько = осталось / 1;   // купюры 1
        if (сколько > 0) {
            cout << сколько << "x1 ";
        }
        
        cout << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    
    PROBLEMS_1();

    PROBLEMS_2();

    PROBLEMS_3();

    PROBLEMS_4();

    PROBLEMS_5();
    
    return 0;
}  

