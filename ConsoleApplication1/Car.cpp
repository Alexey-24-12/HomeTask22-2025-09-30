#include "Car.h"

using namespace std;

Car::Car() : name("Неизвестно"), year(0), engineVolume(0), price(0) {}

Car::Car(const string& name, int year, double engineVolume, double price)
    : name(name), year(year), engineVolume(engineVolume), price(price) {}

Car::Car(const Car& other) 
{
    this->name = other.name;
    this->year = other.year;
    this->engineVolume = other.engineVolume;
    this->price = other.price;
}

string Car::getName() const { return name; }
int Car::getYear() const { return year; }
double Car::getEngineVolume() const { return engineVolume; }
double Car::getPrice() const { return price; }

void Car::setName(const string& name) { this->name = name; }
void Car::setYear(int year) { this->year = year; }
void Car::setEngineVolume(double volume) { engineVolume = volume; }
void Car::setPrice(double price) { this->price = price; }

void Car::print() const 
{
    cout << "Название: " << name
        << ", Год выпуска: " << year
        << ", Объём двигателя: " << engineVolume
        << ", Цена: " << price << endl;
}