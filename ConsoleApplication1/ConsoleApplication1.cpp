#include <iostream>
#include <vector>
#include <algorithm>
#include "Car.h"

using namespace std;

void showCars(const vector<Car>& cars) 
{
    if (cars.empty()) 
    {
        cout << "Нет свободных автомобилей.\n";
        return;
    }

    for (const auto& car : cars) 
    {
        car.print();
    }
}

void addCar(vector<Car>& cars) 
{
    string name;
    int year;
    double engine, price;

    cout << "Введите название: ";
    cin >> name;
    cout << "Введите год выпуска: ";
    cin >> year;
    cout << "Введите объём двигателя: ";
    cin >> engine;
    cout << "Введите цену: ";
    cin >> price;

    cars.emplace_back(name, year, engine, price);
}

void deleteCar(vector<Car>& cars) 
{
    string name;
    cout << "Введите имя для удаления: ";
    cin >> name;

    cars.erase(remove_if(cars.begin(), cars.end(),
        [&](const Car& c) 
        {
            return c.getName() == name;
        }
    ), cars.end());
}

void sortCars(vector<Car>& cars) 
{
    int choice;
    cout << "Сортировать по:\n1. Названию\n2. Году выпуска\n3. Объёму двигателя\n4. Цене\nВыбрать: ";
    cin >> choice;

    switch (choice) 
    {
    case 1:
        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) 
            {
            return a.getName() < b.getName();
            }
        );
        break;
    case 2:
        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) 
            {
            return a.getYear() < b.getYear();
            }
        );
        break;
    case 3:
        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) 
            {
            return a.getEngineVolume() < b.getEngineVolume();
            }
        );
        break;
    case 4:
        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) 
            {
            return a.getPrice() < b.getPrice();
            }
        );
        break;
    default:
        cout << "Неверный выбор\n";
    }
}

void searchCars(const vector<Car>& cars) 
{
    string name;
    cout << "Введите имя для поиска: ";
    cin >> name;

    auto it = find_if(cars.begin(), cars.end(),
        [&](const Car& c) 
        {
            return c.getName() == name;
        }
    );

    if (it != cars.end()) 
    {
        it->print();
    }
    else 
    {
        cout << "Автомобиль не найден\n";
    }
}

int main() 
{
    setlocale(LC_ALL, "Russian");

    vector<Car> cars;
    int choice;

    do 
    {
        cout << "Автосервис\n";
        cout << "1. Добавить данные\n";
        cout << "2. Удалить данные\n";
        cout << "3. Отобразить данные\n";
        cout << "4. Сортировать данные по различным параметрам\n";
        cout << "5. Найти данные по различным параметрам\n";
        cout << "0. Выход\n";
        cout << "Выбрать: ";
        cin >> choice;

        switch (choice) 
        {
        case 1: addCar(cars); break;
        case 2: deleteCar(cars); break;
        case 3: showCars(cars); break;
        case 4: sortCars(cars); break;
        case 5: searchCars(cars); break;
        }

    } 
    while (choice != 0);

    return 0;
}