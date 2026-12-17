#include <iostream>
using namespace std;


double sum(double a, double b)
{
    return a + b;
}


double minus(double a, double b)
{
    return a - b;
}


double multiply(double a, double b)
{
    return a * b;
}


double divide(double a, double b)
{
    return a / b;
}


double calculate(double a, double b, double (*operation)(double, double))
{
    return operation(a, b);
}

int main()
{
    setlocale(LC_ALL, "Russian");


    double (*operations[4])(double, double) =
    {
        sum,
        minus,
        multiply,
        divide
    };

    double a, b;
    int choice;

    cout << "Введите первое число: ";
    cin >> a;

    cout << "Введите второе число: ";
    cin >> b;

    cout << "\nВыберите операцию:" << endl;
    cout << "1 - Сложение" << endl;
    cout << "2 - Вычитание" << endl;
    cout << "3 - Умножение" << endl;
    cout << "4 - Деление" << endl;

    cout << "Ваш выбор: ";
    cin >> choice;

    if (choice < 1 || choice > 4)
    {
        cout << "Неправильный выбор!";
        return 0;
    }

    if (choice == 4 && b == 0)
    {
        cout << "На ноль делить нельзя!";
        return 0;
    }

    double result = calculate(a, b, operations[choice - 1]);

    cout << "\nРезультат: " << result << endl;

    return 0;
}