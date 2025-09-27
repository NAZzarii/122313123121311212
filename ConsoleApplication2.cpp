#include <iostream>
using namespace std;

int main()
{
    int task;
    cout << "Оберіть завдання (1-4):\n";
    cout << "1. Вивести числа від 0 до N\n";
    cout << "2. Вивести числа з діапазону\n";
    cout << "3. Сума чисел у діапазоні\n";
    cout << "4. Сума чисел до нуля\n";
    cout << "Ваш вибір: ";
    cin >> task;

    switch (task)
    {
    case 1: {
        int n;
        cout << "Введіть N: ";
        cin >> n;
        for (int i = 0; i <= n; i++)
            cout << i << " ";
        cout << endl;
        break;
    }
    case 2: {
        int a, b;
        cout << "Введіть межі діапазону: ";
        cin >> a >> b;
        if (a > b) {
            int t = a; a = b; b = t;
        }
        cout << "Всі числа: ";
        for (int i = a; i <= b; i++) cout << i << " ";
        cout << "\nПарні: ";
        for (int i = a; i <= b; i++) if (i % 2 == 0) cout << i << " ";
        cout << "\nНепарні: ";
        for (int i = a; i <= b; i++) if (i % 2 != 0) cout << i << " ";
        cout << "\nКратні 7: ";
        for (int i = a; i <= b; i++) if (i % 7 == 0) cout << i << " ";
        cout << endl;
        break;
    }
    case 3: {
        int a, b, sum = 0;
        cout << "Введіть межі діапазону: ";
        cin >> a >> b;
        if (a > b) {
            int t = a; a = b; b = t;
        }
        for (int i = a; i <= b; i++) sum += i;
        cout << "Сума: " << sum << endl;
        break;
    }
    case 4: {
        int x, sum = 0;
        cout << "Вводьте числа (0 - кінець):\n";
        do {
            cin >> x;
            sum += x;
        } while (x != 0);
        cout << "Сума: " << sum << endl;
        break;
    }
    default:
        cout << "Невірний вибір!" << endl;
    }

    return 0;
}