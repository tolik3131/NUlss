#include <iostream>
#include <vector>
#include <string>

using namespace std;


struct Product
{
    string name;
    int quantity;
    double price;
};


struct Warehouse
{
    string name;
    vector<Product> products;
};


void addProduct(Warehouse& warehouse)
{
    Product product;

    cout << "\nВведите название товара: ";
    cin >> product.name;

    cout << "Введите количество: ";
    cin >> product.quantity;

    cout << "Введите цену: ";
    cin >> product.price;

    warehouse.products.push_back(product);

    cout << "\nТовар успешно добавлен!" << endl;
}


Warehouse createNewWarehouse()
{
    Warehouse warehouse;

    cout << "\nВведите название нового склада: ";
    cin >> warehouse.name;

    cout << "\nСоздание склада " << warehouse.name << endl;

    int choice = 1;

    while (choice == 1)
    {
        addProduct(warehouse);

        cout << "\nДобавить ещё товар?" << endl;
        cout << "1. Да" << endl;
        cout << "2. Нет" << endl;
        cout << "Ваш выбор: ";
        cin >> choice;
    }

    cout << "\nНовый склад успешно создан!" << endl;

    return warehouse;
}


Warehouse readyWarehouse()
{
    Warehouse warehouse;

    warehouse.name = "Основной";

    warehouse.products.push_back({ "Ноутбук", 10, 15000 });
    warehouse.products.push_back({ "Телефон", 20, 8000 });
    warehouse.products.push_back({ "Мышка", 30, 500 });

    return warehouse;
}


void showProducts(Warehouse warehouse)
{
    cout << "\nСклад: " << warehouse.name << endl;

    if (warehouse.products.empty())
    {
        cout << "Склад пока пуст!" << endl;
        return;
    }

    for (int i = 0; i < warehouse.products.size(); i++)
    {
        cout << "\nТовар №" << i + 1 << endl;
        cout << "Название: " << warehouse.products[i].name << endl;
        cout << "Количество: " << warehouse.products[i].quantity << endl;
        cout << "Цена: " << warehouse.products[i].price << endl;
    }
}


void warehouseMenu(Warehouse& warehouse)
{
    int choice;

    do
    {
        cout << "\n===== МЕНЮ СКЛАДА =====" << endl;
        cout << "1. Показать товары" << endl;
        cout << "2. Добавить товар" << endl;
        cout << "3. Выход" << endl;

        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            showProducts(warehouse);
            break;

        case 2:
            addProduct(warehouse);
            break;

        case 3:
            cout << "Выход из меню склада." << endl;
            break;

        default:
            cout << "Неправильный выбор!" << endl;
        }

    } while (choice != 3);
}

int main()
{
    setlocale(LC_ALL, "Russian");

    Warehouse warehouse;

    int choice;

    cout << "===== СУПЕР АДМИНИСТРАТОР =====" << endl;

    cout << "\nВыберите действие:" << endl;
    cout << "1. Использовать готовый склад" << endl;
    cout << "2. Создать новый склад" << endl;

    cout << "\nВаш выбор: ";
    cin >> choice;

    if (choice == 1)
    {
        warehouse = readyWarehouse();

        cout << "\nГотовый склад загружен!" << endl;
    }
    else if (choice == 2)
    {
        warehouse = createNewWarehouse();
    }
    else
    {
        cout << "Неправильный выбор!" << endl;
        return 0;
    }


    warehouseMenu(warehouse);

    return 0;
}


















