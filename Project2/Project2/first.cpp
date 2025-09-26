#include <iostream>
#include <bitset>
using namespace std;

int main() {
    setlocale(0, "");
    cout << "Задание 1\n\n";
    cout
        << "int: " << sizeof(int) << " байта\n"
        << "short int: " << sizeof(short int) << " байта\n"
        << "long int: " << sizeof(long int) << " байта\n"
        << "long long int: " << sizeof(long long int) << " байта\n"
        << "float: " << sizeof(float) << " байта\n"
        << "double: " << sizeof(double) << " байта\n"
        << "long double: " << sizeof(long double) << " байта\n"
        << "char: " << sizeof(char) << " байта\n"
        << "bool: " << sizeof(bool) << " байта\n";
    cout << "\nЗадание 2\n\n";
    int intValue;
    cout << "Введите целое число: ";
    cin >> intValue;
    int order = sizeof(int) * 8;
    unsigned int mask = 1 << (order - 1);
    cout << "Его двоичный код: ";
    for (int i = 0; i < order; i++) {
        if (intValue & (mask >> i)) {
            cout << "1";
        }
        else {
            cout << "0";
        }
        if (i % 8 == 0) {
            cout << " ";
        }
    }
    cout << "\n\nЗадание 3\n\n";
    union {
        int tool;
        float numbFloat;
    };
    cout << "Введите вещественное число: ";
    cin >> numbFloat;
    int orderFloat = sizeof(float) * 8;
    unsigned int maskFloat = 1 << (orderFloat - 1);
    cout << "Его двоичный код: ";
    for (int k = 0; k < orderFloat; k++) {
        if (tool & (maskFloat >> k)) {
            cout << "1";
        }
        else {
            cout << "0";
        }
        if (k == 0 or k == 8) {
            cout << " ";
        }
    }
    cout << "\n\nЗадание 4\n\n";
    union {
        int mas[2];
        double numbDab;
    };
    cout << "Введите вещественное число: ";
    cin >> numbDab;
    int orderDab = sizeof(double) * 8;
    unsigned int maskDab[2] = {2147483648, 2147483648};
    cout << "Его двоичный код: ";
    for (int l = 0; l < orderDab; l++) {
        if (l < 32) {
            if (mas[1] & (maskDab[1] >> l)) {
                cout << "1";
            }
            else {
                cout << "0";
            }
            if (l == 0 or l == 11) {
                cout << " ";
            }
        }
        else {
            if (mas[0] & (maskDab[0] >> (l - 32))) {
                cout << "1";
            }
            else {
                cout << "0";
            }
        }
    }
    cout << "\n\nЗадание 5\n\n";
    cout << "с каким типом данных работаем?\n1 - int\n2 - float\n3 - double\n";
    int choice;
    cin >> choice;
    if (choice == 1) {
        int valueFive;
        cout << "Введите целое число: ";
        cin >> valueFive;
        int orderFive = sizeof(int) * 8;
        unsigned int maskFive = 1 << (orderFive - 1);
        cout << "Его двоичный код: ";
        for (int i = 0; i < orderFive; i++) {
            if (valueFive & (maskFive >> i)) {
                cout << "1";
            }
            else {
                cout << "0";
            }
            if (i % 8 == 0) {
                cout << " ";
            }
        }
        int bitNumber;
        cout << "\nВведите номер бита, который хотите изменить: ";
        cin >> bitNumber;
        int changer = 1;
        changer = changer << bitNumber;
        valueFive = valueFive ^ changer;
        cout << "Полученное число: " << valueFive << "\n";
        cout << "Его двоичный код: ";
        int fiveResult = sizeof(int) * 8;
        unsigned int maskFiveResult = 1 << (fiveResult - 1);

        for (int i = 0; i < orderFive; i++) {
            if (valueFive & (maskFiveResult >> i)) {
                cout << "1";
            }
            else {
                cout << "0";
            }
            if (i % 8 == 0) {
                cout << " ";
            }
        }
    }
    else {
        if (choice == 2) {
            union {
                int intFive;
                float numbFloatFive;
            };
            cout << "Введите вещественное число: ";
            cin >> numbFloatFive;
            int orderFloatFive = sizeof(float) * 8;
            unsigned int maskFloatFive = 1 << (orderFloatFive - 1);
            cout << "Его двоичный код: ";
            for (int k = 0; k < orderFloatFive; k++) {
                if (intFive & (maskFloatFive >> k)) {
                    cout << "1";
                }
                else {
                    cout << "0";
                }
                if (k == 0 or k == 8) {
                    cout << " ";
                }
            }
            int bitNumberFloat;
            cout << "\nВведите номер бита, который хотите изменить: ";
            cin >> bitNumberFloat;
            int changerFloat = 1;
            changerFloat = changerFloat << bitNumberFloat;
            intFive = intFive ^ changerFloat;
            cout << "Полученное число: " << numbFloatFive << "\n";
            unsigned int maskFloatFiveResult = 1 << (orderFloatFive - 1);
            cout << "Его двоичный код: ";
            for (int k = 0; k < orderFloatFive; k++) {
                if (intFive & (maskFloatFiveResult >> k)) {
                    cout << "1";
                }
                else {
                    cout << "0";
                }
                if (k == 0 or k == 8) {
                    cout << " ";
                }
            }
        }
        else {
            union {
                int masForFive[2];
                double numbDabFive;
            };
            cout << "Введите вещественное число: ";
            cin >> numbDabFive;
            int orderDabFive = sizeof(double) * 8;
            unsigned int maskDabFive[2] = { 2147483648, 2147483648 };
            cout << "Его двоичный код: ";
            for (int l = 0; l < orderDabFive; l++) {
                if (l < 32) {
                    if (masForFive[1] & (maskDabFive[1] >> l)) {
                        cout << "1";
                    }
                    else {
                        cout << "0";
                    }
                    if (l == 0 or l == 11) {
                        cout << " ";
                    }
                }
                else {
                    if (masForFive[0] & (maskDabFive[0] >> (l - 32))) {
                        cout << "1";
                    }
                    else {
                        cout << "0";
                    }
                }
            }
            int bitNumberDouble;
            cout << "\nВведите номер бита, который хотите изменить: ";
            cin >> bitNumberDouble;
            int changerDouble[2] = { 1, 1 };
            if (bitNumberDouble < 32) {
                changerDouble[0] = changerDouble[0] << bitNumberDouble;
                masForFive[0] = masForFive[0] ^ changerDouble[0];
            }
            else {
                changerDouble[1] = changerDouble[1] << (bitNumberDouble - 32);
                masForFive[1] = masForFive[1] ^ changerDouble[1];
            }
            cout << "Полученное число: " << numbDabFive << "\n";
            unsigned int maskDabFiveResult[2] = { 2147483648, 2147483648 };
            cout << "Его двоичный код: ";
            for (int l = 0; l < orderDabFive; l++) {
                if (l < 32) {
                    if (masForFive[1] & (maskDabFiveResult[1] >> l)) {
                        cout << "1";
                    }
                    else {
                        cout << "0";
                    }
                    if (l == 0 or l == 11) {
                        cout << " ";
                    }
                }
                else {
                    if (masForFive[0] & (maskDabFiveResult[0] >> (l - 32))) {
                        cout << "1";
                    }
                    else {
                        cout << "0";
                    }
                }
            }
        }
    }
    cout << "\nИндивидуальное задание.\n";
    bitset<32> number;
    number.set(30);
    number.set(31);
    union {
        unsigned long ul;
        float result;
    };
    ul = number.to_ulong();
    cout << "результат: " << result;
    return 0;
}
